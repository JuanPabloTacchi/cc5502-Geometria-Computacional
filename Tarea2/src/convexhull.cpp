#include <cmath>
#include <vector> 
#include "Punto/punto.hpp"
#include "Vector/vector.hpp"
#include "Poligono/poligono.hpp"
#include "ConvexHull/convexHull.hpp"
#include <iostream>
#include <stack>
#include <random>
#include <limits>

std::random_device rd;
std::mt19937 gen(rd());
std::default_random_engine e2(rd());
    
//init a random foat array witn n numbers from an empty pointer
//casos degenerados: genera 2 veces el mismo punto
Punto<float>* FArrayInit(int n, int porcentaje){
    Punto<float> *Array = new Punto<float>[n];
    //circulo de radio 10
    for(int i = 0; i < n; i++){
        float x,y;
        if (i >= floor(porcentaje*n/100)){
            std::uniform_real_distribution<float> dist_x(-10+std::numeric_limits<float>::epsilon(), 10);
            x = dist_x(gen);
            std::uniform_real_distribution<float> dist_y(-sqrt(pow(10,2)-pow(x,2))+std::numeric_limits<float>::epsilon(), sqrt(pow(10,2)-pow(x,2)));
            y = dist_y(gen);
        }
        else{
            std::uniform_real_distribution<float> dist_x(-10+std::numeric_limits<float>::epsilon(), 10);
            x = dist_x(gen);
            //std::uniform_real_distribution<int> dist_arriba(0, 1);
            int arriba = rand()%2;
            if(arriba == 1){
                y  = sqrt(pow(10,2)-pow(x,2));
            }
            else{
                y = -sqrt(pow(10,2)-pow(x,2));
            }
        }
        Punto<float> p = Punto(x,y);
        Array[i] = p;
    }
    return Array;

}

bool binarySearch(Punto<float> arr[], int low, int high, Punto<float> x,int indice)
{
    while (low <= high) {
        int mid = low + (high - low) / 2;

        // Check if x is present at mid
        if (arr[mid].x() == x.x() && arr[mid].y() == x.y() && indice < mid)
            return true;

        // If x greater, ignore left half
        if (arr[mid].x() < x.x())
            low = mid + 1;

        // If x is smaller, ignore right half
        else
            high = mid - 1;
    }

    // If we reach here, then element was not present
    return false;
}

//revisa que no se repitan valores por aproximacion float, eliminandolos
Punto<float>* ArrayCleaner(Punto<float>* array_inicial, int n, int &new_n){
    std::deque<Punto<float>> temp_array;

    
    //se cuenta cuales son los valores repetidos
    int new_n_aux = n;
    for(int i = 0; i < n;i++){
        bool valor_repetido = false;
        for(int j = 0; j < n; j++){
            if(array_inicial[i] == array_inicial[j] && i != j && i > j){
                valor_repetido = true;
                

            }
        }
        //valor_repetido = binarySearch(array_inicial,0,n-1,array_inicial[i],i);
        if(valor_repetido == false){
            temp_array.push_back(array_inicial[i]);
        }
        else{
            
            new_n_aux--;
            
        }
    }
    
    //se crea un nuevo arreglo sin los puntos repetidos
    Punto<float>* array_final = new Punto<float>[new_n_aux];
    for(int i = 0; i < new_n_aux; i++){
        array_final[i] = temp_array.front();
        temp_array.pop_front();
    }
    new_n = new_n_aux;
    //std::cout << new_n << std::endl;
    return array_final;

}



bool arrarycleanerchecker(Punto<float>* array_inicial, int n){
    for(int i = 0; i < n;i++){
        for(int j = 0; j < n; j++){
            if(array_inicial[i] == array_inicial[j] && i != j ){
                return true;
            }
        }   
    }
    return false;
}


void merge(Punto<float> *array, int const left, int const mid, int const right){
    
    int const subArrayOne = mid - left + 1; 
    int const subArrayTwo = right - mid;    

    // Create temp arrays
    Punto<float> *leftArray = new Punto<float>[subArrayOne];
    Punto<float> *rightArray = new Punto<float>[subArrayTwo];;


    // Copy data to temp arrays leftArray[] and rightArray[]
    for (int i = 0; i < subArrayOne; i++){
        
        leftArray[i] = array[left + i];
        
        
    }
    for (int j = 0; j < subArrayTwo; j++){
        rightArray[j] = array[mid + 1 + j];
        }
    int indexOfSubArrayOne = 0, indexOfSubArrayTwo = 0;
    int indexOfMergedArray = left;

    // Merge the temp arrays back into array[left..right]
    while (indexOfSubArrayOne < subArrayOne
           && indexOfSubArrayTwo < subArrayTwo) {
        if (leftArray[indexOfSubArrayOne].x()
            <= rightArray[indexOfSubArrayTwo].x()) {
            array[indexOfMergedArray]
                = leftArray[indexOfSubArrayOne];
            indexOfSubArrayOne++;
        }
        else {
            array[indexOfMergedArray]
                = rightArray[indexOfSubArrayTwo];
            indexOfSubArrayTwo++;
        }
        indexOfMergedArray++;
    }

    // Copy the remaining elements of
    // left[], if there are any
    while (indexOfSubArrayOne < subArrayOne) {
        array[indexOfMergedArray]
            = leftArray[indexOfSubArrayOne];
        indexOfSubArrayOne++;
        indexOfMergedArray++;
    }

    // Copy the remaining elements of
    // right[], if there are any
    while (indexOfSubArrayTwo < subArrayTwo) {
        array[indexOfMergedArray]
            = rightArray[indexOfSubArrayTwo];
        indexOfSubArrayTwo++;
        indexOfMergedArray++;
    }
    delete[] leftArray;
    delete[] rightArray;


}

// begin is for left index and end is right index
// of the sub-array of arr to be sorted
void mergeSort(Punto<float> *array, int const begin, int const end)
{
    if (begin >= end)
        return;

    int mid = begin + (end - begin)/2;
    mergeSort(array, begin, mid);
    mergeSort(array, mid + 1, end);
    merge(array, begin, mid, end);
}


//algoritmo de gift wrapping
Poligono<float> giftWrapping(Punto<float> cloud[], int N){
    //se ordenan los puntos segun x
    mergeSort(cloud,0,N-1);
    
    //se obtiene punto mas a la izq lo que asegura esta en el convex hull
    std::vector<Punto<float>> puntos;
    puntos.push_back(cloud[0]);//pto mas a la izquierda 
    
    //algoritmo: por cada punto se evalua el angulo con todos los otros puntos y el que sea menos es porque esta mas a la izq
    //luego pertenece al convex hull
    //caso base
    int j = 0;
    std::pair<Punto<float>,Punto<float>> arcoprevio;
    arcoprevio.first = cloud[0];
    arcoprevio.second = Punto(cloud[0].x(),cloud[0].y()-1);
    Vector<float> arcoprevioNormalizado = Vector<float>(0,-1);
    int k = 0;
    float anguloanterior = std::numeric_limits<double>::quiet_NaN();
    float dist_anterior = std::numeric_limits<double>::quiet_NaN(); //dist anterior es por si son colineales, se usa el punto mas lejos (se elimina la colinealidad)
    for(int i = 0; i < N; i++){
        if(j!=i){
            Vector<float> arcoActualNormalizado = Vector(cloud[i].x()-cloud[0].x(),cloud[i].y()-cloud[0].y());
            float angulonuevo = arcoprevioNormalizado.AnguloenCCW(arcoActualNormalizado);
           
            if(angulonuevo == anguloanterior){ //caso colineal
                if(arcoActualNormalizado.Magnitude() > dist_anterior){
                    anguloanterior=angulonuevo;
                    dist_anterior = arcoActualNormalizado.Magnitude();
                    k = i;
                }
            }
            if (std::isnan(anguloanterior)){//caso primer angulo
                anguloanterior = angulonuevo;
                dist_anterior = arcoActualNormalizado.Magnitude();
               
                k = i;
            }
            else if(anguloanterior > angulonuevo){//caso angulo es menor, se toma este como menor angulo
                anguloanterior=angulonuevo;
                dist_anterior = arcoActualNormalizado.Magnitude();
                k = i;
               
            }
        }
    }
    //se agrega el punto al convex hull
    j = k;
    arcoprevio.first = cloud[j];
    arcoprevio.second = cloud[0];
    puntos.push_back(cloud[j]);
    int h = 0;
    long long contadordeemergenciadeloops = 0;
    int loopinterno = 0;
    //caso no base (es lo mismo practicamente)
    while(j!=0){
        float anguloanterior = std::numeric_limits<double>::quiet_NaN();
        Vector<float> arcoprevioNormalizado = Vector(arcoprevio.second.x() - arcoprevio.first.x(),arcoprevio.second.y() - arcoprevio.first.y());
        int k = 0;
        float dist_anterior = std::numeric_limits<double>::quiet_NaN();
        
        for(int i = 0; i < N; i++){
            if(j!=i && h!=i){ //asegura que no se evalua el angulo con el punto del segmento anterior
                Vector<float> arcoActualNormalizado = Vector(cloud[i].x()-arcoprevio.first.x(),cloud[i].y()-arcoprevio.first.y());
                float angulonuevo = arcoprevioNormalizado.AnguloenCCW(arcoActualNormalizado);
                //std::cout << "para el punto " << cloud[i] << " " << " se obtuvo el angulo: " << angulonuevo << std::endl;
                if(angulonuevo == anguloanterior){
                    if(arcoActualNormalizado.Magnitude() > dist_anterior){
                        anguloanterior=angulonuevo;
                        dist_anterior = arcoActualNormalizado.Magnitude();
                        k = i;
                    }
                }
                if (std::isnan( anguloanterior)){
                    anguloanterior = angulonuevo;
                    dist_anterior = arcoActualNormalizado.Magnitude();
                    //std::cout << "se cambio el angulo anterior" << std::endl;
                    k = i;
                }
                else if(anguloanterior > angulonuevo){
                    anguloanterior=angulonuevo;
                    dist_anterior = arcoActualNormalizado.Magnitude();
                    //std::cout << "se cambio el angulo anterior" << std::endl;
                    k = i;
                }
            }
        }
        if(contadordeemergenciadeloops > N + 10){  //en caso de caer en un loop porque el algoritmo falla se rompe el ciclo
            Vector<float> arcoActualNormalizado = Vector(cloud[k].x()-arcoprevio.first.x(),cloud[k].y()-arcoprevio.first.y());
            //std::cerr << "ERROR LOOP INFO:" <<  std::endl;
            //std::cerr << "ARCO PREVIO:" << arcoprevio.first << arcoprevio.second << std::endl;
            //std::cerr << "ARCO ACTUAL:" << cloud[k] << arcoprevio.first << std::endl;
            //std::cerr << "ANGULOANTERIOR:" << anguloanterior << std::endl;
            //std::cerr << "ANGULONUEVO:" <<  arcoprevioNormalizado.AnguloenCCW(arcoActualNormalizado) << std::endl;
            if(loopinterno > 7){
                return Poligono<float>(puntos);
            }
            loopinterno++;
        }
        h=j;
        j=k;
        arcoprevio.first = cloud[j];
        arcoprevio.second = cloud[h];
        //std::cout << "siguiente arco" << std::endl << std::endl;
        //std::cout << "Arco actual queda: ("   << cloud[j].x() << "," << cloud[j].y() << ") (" 
        //                                    << cloud[h].x() << "," << cloud[h].y() << ")" << std::endl;
        puntos.push_back(cloud[j]);
        contadordeemergenciadeloops++;
        
        
    }

    puntos.pop_back();

    Poligono<float> poligono = Poligono<float>(puntos);
    //std::cout << poligono;
    return poligono;
}

Poligono<float> incremental(Punto<float>cloud[],int N){
    //Ordenar puntos segun X (usar un algoritmo de nlog(n)
    mergeSort(cloud,0,N-1);
    std::vector<Punto<float>> puntos1;

    puntos1.push_back(cloud[0]);
    puntos1.push_back(cloud[1]);
    //std::cout << "se ingreso: " << cloud[1] << " " << cloud[0] << std::endl;
    std::pair<Punto<float>,Punto<float>> arcoprevio;
    arcoprevio.first = cloud[1];
    arcoprevio.second = cloud[0];
    
    //calculo del upper hull
    //algoritmo: desde n0 a n-1 se evalua el punto siguiente y si el segemento entre p0p1 y p1p2 su angulo es > 180 entonces no es convexo y se cambia por p0p2, sino se agrega p1p2
    for(int i = 1; i < N-1; i++){
        bool arcoconvexo = false;
        while(arcoconvexo == false){
            Vector<float> arcoactualNormalizado = Vector(cloud[i+1].x() - arcoprevio.first.x(),cloud[i+1].y() - arcoprevio.first.y());
            Vector<float> arcoprevioNormalizado = Vector(arcoprevio.second.x() - arcoprevio.first.x(),arcoprevio.second.y() - arcoprevio.first.y());
            //std::cout << "angulo entre los 2 vectores: " << arcoprevioNormalizado.AnguloenCCW(arcoactualNormalizado) << std::endl;
            //std::cout << "se evaluo: " << cloud[i+1] << " " << arcoprevio.first  << std::endl;
            if(arcoactualNormalizado.AnguloenCCW(arcoprevioNormalizado) >= 180 || arcoactualNormalizado.AnguloenCCW(arcoprevioNormalizado) == 360){
                puntos1.pop_back();
                Punto<float> punto_first = puntos1.back();
                puntos1.pop_back();
                Punto<float> punto_second = puntos1.back();
                if(puntos1.size() == 0){
                    punto_second = Punto<float>(punto_first.x(),punto_first.y()-1);
                }
                puntos1.push_back(punto_first);

                arcoprevio.first = punto_first;
                arcoprevio.second = punto_second;
                //std::cout << "se reemplazo el arco previo por: " << arcoprevio.first << " " << arcoprevio.second << std::endl;
            }
            else{
                arcoconvexo = true;
                //std::cout << "se ingreso el arco: " << cloud[i+1] << " " << arcoprevio.first  << std::endl;
                puntos1.push_back(cloud[i+1]);
                arcoprevio.second = arcoprevio.first;
                arcoprevio.first = cloud[i+1];
            }
        }
    }


    //calculo del lower hull que es lo mismo pero de n-1 a n0
    //std::cout << "calculo del hull inferior" << std::endl;
    arcoprevio.first = cloud[N-2];
    arcoprevio.second = cloud[N-1];
    std::vector<Punto<float>> puntos2;
    puntos2.push_back(cloud[N-1]);
    puntos2.push_back(cloud[N-2]);
    for(int i = N-2; i > 0; i--){
        bool arcoconvexo = false;
        while(arcoconvexo == false){
            Vector<float> arcoprevioNormalizado = Vector(arcoprevio.second.x() - arcoprevio.first.x(),arcoprevio.second.y() - arcoprevio.first.y());
            Vector<float> arcoactualNormalizado = Vector(cloud[i-1].x() - arcoprevio.first.x(),cloud[i-1].y() - arcoprevio.first.y());
            //std::cout << "angulo entre los 2 vectores: " << arcoactualNormalizado.AnguloenCCW(arcoprevioNormalizado) << std::endl;
            //std::cout << "se evaluo: " << cloud[i-1] << " " << arcoprevio.first  << std::endl;
            if(arcoactualNormalizado.AnguloenCCW(arcoprevioNormalizado) >= 180 || arcoactualNormalizado.AnguloenCCW(arcoprevioNormalizado) == 360){

                puntos2.pop_back();
                Punto<float> punto_first = puntos2.back();
                puntos2.pop_back();
                Punto<float> punto_second = puntos2.back();
                if(puntos2.size() == 0){
                    punto_second = Punto<float>(punto_first.x(),punto_first.y()+1);
                }
                
                puntos2.push_back(punto_first);

                arcoprevio.first = punto_first;
                arcoprevio.second = punto_second;
                //std::cout << "se reemplazo el arco previo por: " << arcoprevio.first << " " << arcoprevio.second << std::endl;
              
            }
            else{
                arcoconvexo = true;
                //std::cout << "se ingreso el arco: " << cloud[i-1] << " " << arcoprevio.first  << std::endl;
                puntos2.push_back(cloud[i-1]);
                arcoprevio.second = arcoprevio.first;
                arcoprevio.first = cloud[i-1];
                
            }
        }
        
    }

    puntos1.pop_back();
    puntos2.pop_back();

    puntos1.insert(puntos1.end(), puntos2.begin(), puntos2.end());
    
    Poligono<float> poligono = Poligono<float>(puntos1);
    //std::cout << "incremental" << std::endl;
    //std::cout << poligono;
    return poligono;
    //Calcular desde p0 a pn la arista entre pi y pi-1 y ver si pi y pi+1 es CCW si no lo es entonces se reemplaza la arista pi-1 pi con pi-1 y pi+1
}