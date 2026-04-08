#include <chrono>
#include <cmath>
#include <vector> 
#include "Punto/punto.hpp"
#include "Vector/vector.hpp"
#include "Poligono/poligono.hpp"
#include "ConvexHull/convexHull.hpp"
#include <iostream>



Punto<float> testest[10] = {
Punto<float>(0.189232,9.99821)
,Punto<float>(-0.576169,9.98339)
,Punto<float>(1.60115,-9.87098)
,Punto<float>(-0.0609598,-9.99981)
,Punto<float>(-1.24912,9.92168)
,Punto<float>(-6.90327,-7.23497)
,Punto<float>(5.62155,7.5511)
,Punto<float>(-0.4912,-3.13649)
,Punto<float>(8.18905,5.52484)
,Punto<float>(7.02911,-4.56863)};


int main(int argc, char const *argv[]){ 
    int n = std::stoi(argv[1]);
    int p = std::stoi(argv[2]); 
    int new_n;
    Punto<float>* arreglo = FArrayInit(n,p);
    Punto<float>* arreglo_aux = ArrayCleaner(arreglo,n,new_n);

    
    for(int i = 0; i < new_n; i++){
        std::cout << arreglo_aux[i];
    }

    std::cout << "POLIGONO";
    
    std::cout << incremental(arreglo_aux,new_n);
    
    
}

