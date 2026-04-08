
#include <chrono>
#include <cmath>
#include <vector> 
#include "Punto/punto.hpp"
#include "Vector/vector.hpp"
#include "Poligono/poligono.hpp"
#include "ConvexHull/convexHull.hpp"
#include <iostream>

int NumerodeNmaximo = 5;
int saltoPorcentaje = 20;
int N = 10;

void Test(){
    for (int p = 20; p <= 100; p = p + saltoPorcentaje){
        for(int i= 1;i < NumerodeNmaximo; i++){
            int n = pow(N,i);
            Punto<float>* arreglo = FArrayInit(n,p);
            int new_n = n;
            Punto<float>* arreglo_aux = ArrayCleaner(arreglo,n,new_n);
            using std::chrono::microseconds;

            auto t_start_i = std::chrono::high_resolution_clock::now();
            
            Poligono<float> p_incremental = incremental(arreglo_aux,new_n);

            

            auto t_end_i = std::chrono::high_resolution_clock::now();
            long tiempo_incremental = 
                std::chrono::duration_cast<microseconds>(t_end_i - t_start_i).count();
            std::cout << "para n elevado a " << i << " en incremental se obtuvo:" << tiempo_incremental << std::endl;
          

            auto t_start_g = std::chrono::high_resolution_clock::now();
            Poligono<float> p_giftwrapping = giftWrapping(arreglo_aux,new_n);
            auto t_end_g = std::chrono::high_resolution_clock::now();
            long tiempo_giftwrapping = 
                std::chrono::duration_cast<microseconds>(t_end_g - t_start_g).count();

            delete [] arreglo;
            delete [] arreglo_aux;
           
            std::cout << "para n elevado a " << i << " en giftwrapping se obtuvo:" << tiempo_giftwrapping << std::endl;
            bool son_iguales = p_giftwrapping.isEqual(p_incremental);
            if (son_iguales){
                std::cout << "son iguales:" << 1 << std::endl;
            }
            else{
                std::cout << "son iguales:" << 0 << std::endl;
            }

        }
    
    }
}

void unitTest(int i,int p){
    int n = pow(N,i);
    Punto<float>* arreglo = FArrayInit(n,p);
    int new_n = n;
    Punto<float>* arreglo_aux = ArrayCleaner(arreglo,n,new_n);
    using std::chrono::microseconds;
    auto t_start_i = std::chrono::high_resolution_clock::now();
    
    Poligono<float> p_incremental = incremental(arreglo_aux,new_n);
    
    auto t_end_i = std::chrono::high_resolution_clock::now();
    long tiempo_incremental = 
        std::chrono::duration_cast<microseconds>(t_end_i - t_start_i).count();
    std::cout << "para n elevado a " << i << " en incremental se obtuvo:" << tiempo_incremental << std::endl;
    
    auto t_start_g = std::chrono::high_resolution_clock::now();
    Poligono<float> p_giftwrapping = giftWrapping(arreglo_aux,new_n);
    auto t_end_g = std::chrono::high_resolution_clock::now();
    long tiempo_giftwrapping = 
        std::chrono::duration_cast<microseconds>(t_end_g - t_start_g).count();
    delete [] arreglo;
    delete [] arreglo_aux;
    
    std::cout << "para n elevado a " << i << " en giftwrapping se obtuvo:" << tiempo_giftwrapping << std::endl;
    bool son_iguales = p_giftwrapping.isEqual(p_incremental);
    if (son_iguales){
        std::cout << "son iguales:" << 1 << std::endl;
    }
    else{
        std::cout << "son iguales:" << 0 << std::endl;
    }

        
}

int main(int argc, char const *argv[]){ 
    int i = std::stoi(argv[1]);
    int p = std::stoi(argv[2]); 
    int unit = std::stoi(argv[3]); 
    if(unit == 1){
        unitTest(i,p);
    }
    else{
        Test();
    }
    
}