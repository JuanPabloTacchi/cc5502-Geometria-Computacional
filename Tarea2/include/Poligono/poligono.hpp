#include<cmath>
#include <vector> 
#include "Punto/punto.hpp"
#include "Vector/vector.hpp"
#include<iostream>
#pragma once

template <typename T> class Poligono {
    private:
        std::vector<Punto<T>> puntos;
        int n;
    public:
        Poligono(std::vector<Punto<T>> v){ //Un constructor que reciba un vector (estructura de datos) de puntos y los agregue al pol´ıgono
            this->puntos = v;
            this->n = static_cast<int>(puntos.size());
        }

    const int Total(){  //Metodo para obtener la cantidad de puntos del pol´ıgono
        return n;
    }
    bool CCW(){ //Metodo que indique si un poligono esta en counterclockwise o no
        //buscamos un punto convexo(punto del boundary box) encontrando el punto mas a la derecha

        T x = puntos[0].x();
        int ptoConvexo = 0;
        for(int i = 0; i<n;i++){
            T x2 = puntos[i].x();
            if (x < x2){
                ptoConvexo = i;
            }
        }


        int k = ptoConvexo - 1;
        int j = ptoConvexo + 1;
        if(ptoConvexo == n-1){
            j = 0;
        }
        if(ptoConvexo == 0){
            k = n-1;
        }
        Vector<T> v0 = Vector(puntos[k]);
        Vector<T> v1 = Vector(puntos[ptoConvexo]);
        Vector<T> v2 = Vector(puntos[j]);
        if(v1.Cross(v2) < 0 or v0.Cross(v1) < 0){
            return false;
        }

        return true;
    }
    Punto<T>& operator[](int i){    // retorne el punto del pol´ıgono en la posici´on indicada
        return puntos[i];
    }

    bool isEqual(Poligono<T>& other){//O(n^2)
        if(n != other.Total()){
            return false;
        }
        bool encontroPuntoInicial = false;
        bool esIgual = true;
        int i = 0;
        while(encontroPuntoInicial == false){
            if(i >= other.Total()){
                return false;

            }
            if(puntos[0] == other[i])
            {
                encontroPuntoInicial = true;
            }
            else{
                i++;
            }
        }
        for(int j = 0; j < n; j++){
            
            if(puntos[j] != other[i]){
                return false;
                
            }
            i++;
            if(i >= other.Total()){
                i = 0;
            }
            
        }
        return true;
    }
    
    friend std::ostream&operator<<(std::ostream& os, const Poligono<T>& p){  //Salida de datos en el formato [(x1,y1),(x2,y2),...,(xn,yn)] para el operador
        os << "[";
        for(int i = 0; i < p.n; i++){
            os << "(" << p.puntos[i].x() << "," << p.puntos[i].y() << ")";
            if(i != p.n-1){
                os << ",";
            }
        }
        os << "]";
        return os;
    }
};


