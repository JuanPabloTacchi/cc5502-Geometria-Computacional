#include<cmath>
#include <vector> 
#include "Punto/punto.hpp"
#include "Vector/vector.hpp"
#include "Poligono/poligono.hpp"
#include<iostream>

//init a random foat array witn n numbers from an empty pointer
Punto<float>* FArrayInit(int n, int porcentaje);

//limpia los arreglos de puntos repetidos por aproximacion float
Punto<float>* ArrayCleaner(Punto<float>* array_inicial, int n, int &new_n);

//realiza una busqueda binaria
bool binarySearch(Punto<float> arr[], int low, int high, Punto<float> x,int indice);

//revisa que no existan puntos repetidos
bool arrarycleanerchecker(Punto<float>* array_inicial, int n);

//Mergesort for points
void mergeSort(Punto<float> *array, int const begin, int const end);


//Algoritmos para resolver el problema de ConvexHull


Poligono<float> giftWrapping(Punto<float> cloud[], int N); //Algoritmo basado en gift Wrapping

Poligono<float> incremental(Punto<float> cloud[], int N); //Algoritmo basado en la version incremental (upper y lower hull)