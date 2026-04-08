#include<cmath>
#include<iostream>
#include "punto.hpp"


template <typename T> 
class Vector {
    private:
        T x;
        T y;
    public:
        Vector(T x, T y){
            this->x = x;
            this->y = y;
        }
        Vector(Punto<T> p){ //cosntructor en base a un punto
            this->x = p.x();
            this->y = p.y();
        }
    //getter
    const T i() const{
        return this->x;
    }
    const T j() const{
        return this->y;
    }

    double Magnitude(){ //Calcula la magnitud del vector
        return sqrt(pow(x,2) + pow(y,2));
    }
    T Dot(Vector<T> v){ //calcula el producto punto entre 2 vectores
        return x*v.i() + y*v.j();
    }
    T Cross(Vector<T> v){//calcula el producto cruz entre 2 vectores
        return x*v.j() - v.i()*y;
    }
    Vector<T> operator+(const Vector<T>& other){//Suma 2 vectores
        return Vector(x+other.i(),y+other.j());
    }
    bool operator==(const Vector<T>& other){//verifica la igualdad de 2 vectores
        if (x == other.i() && y == other.j()){
            return true;
        }
        return false;
    }
    bool operator!=(const Vector<T>& other){//verifica si 2 vectores no son iguales
        if (x == other.i() && y == other.j()){
            return false;
        }
        return true;
    }
    Vector<T> operator*(T scalar){//Multiplica un vector por un escalar
        return Vector(x*scalar,y*scalar); 

    }
    friend std::ostream& operator<<(std::ostream&os, const Vector<T>& p){//cambia la salida estandar al formato (x,y)
    os << "(" << p.i() << "," << p.j() << ")";
    return os;
}
};