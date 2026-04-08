#include<cmath>
#include<iostream>
#pragma once

template <typename T>
class Punto {
    private:
        std::pair<T,T> coords;
    public:
        Punto(T x, T y){
            this->coords = std::make_pair(x, y);
        }
        Punto(){
            this->coords = std::make_pair(0, 0);
        }
        
    //getter
    const T x() const{
        return coords.first;
    }
    const T y() const{
        return coords.second;
    }
    //methods
    double dist(Punto<T> p){  //Calcula la distancia entre 2 puntos
        T x = coords.first;
        T y = coords.second;
        return sqrt(pow((x - p.x()), 2) + pow((y - p.y()), 2));
    }
    bool operator==(const Punto<T>& other){ //compara igualdad entre 2 puntos
        T x = coords.first;
        T y = coords.second;
        if (fabs(x - other.x()) < 0.0001 && fabs(y - other.y()) < 0.0001 ){
        //if (x == other.x() && y == other.y()){
            return true;
        }
        return false;
    }
    bool operator!=(const Punto<T>& other){ //compara si 2 puntos no son iguales
        T x = coords.first;
        T y = coords.second;
        if (x == other.x() || y == other.y()){
            return false;
        }
        return true;
    }
    
    friend std::ostream& operator<<(std::ostream&os, const Punto<T>& p){    //sobrescribe la salida con el formato (x,y)
        os << "(" << p.coords.first << "," << p.coords.second << ")" << std::endl;
        return os;
    }
};
