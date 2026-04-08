#include<iostream>
#include "punto.hpp"
#include<cassert>


void testConstructor(){
    Punto<int> p1 = Punto<int>(1,2);
    Punto<double> p2 = Punto<double>(1.0,2.0);
    assert(p1.x() == 1 && "Constructor fallo, no entrega valor x = 1 en p1");
    assert(p1.y() == 2 && "Constructor fallo, no entrega valor y = 2 en p1");
    assert(p2.x() == 1.0 && "Constructor fallo, no entrega valor x = 1.0 en p2");
    assert(p2.y() == 2.0 && "Constructor fallo, no entrega valor y = 2.0 en p2");
}


void testDist(){
    Punto<int> p1 = Punto<int>(10,16);
    Punto<int> p2 = Punto<int>(2,10);
    assert(p1.dist(p2) == 10 && "Distancia no es la correcta en el punto 1 con 2");
    Punto<double> p3 = Punto<double>(24.0,10.0);
    Punto<double> p4 = Punto<double>(18.0,2.0);
    assert(p3.dist(p4) == 10.0 && "Distancia no es la correcta en el punto 1 con 2");
}

void testEqual(){
    Punto<int> p1 = Punto<int>(10,16);
    Punto<int> p2 = Punto<int>(4,6);
    Punto<int> p3 = Punto<int>(4,6);
    assert(!(p1 == p2) && "p1 deberia ser distinto a p2 en ==");
    assert((p2 == p3) && "p2 deberia ser igual a p3 en ==");
    assert((p2 == p2) && "p2 deberia ser igual consigo mismo ==");
    Punto<double> p4 = Punto<double>(10,16);
    Punto<double> p5 = Punto<double>(4,6);
    Punto<double> p6 = Punto<double>(4,6);
    assert(!(p4 == p5) && "p4 deberia ser distinto a p5 en ==");
    assert((p5 == p6) && "p5 deberia ser igual a p6 en ==");
    assert((p4 == p4) && "p4 deberia ser igual consigo mismo ==");
}

int main(){
    std::cout << "inicializando tests" << std::endl;
    testConstructor();
    testDist();
    testEqual();
    std::cout << "tests finalizados" << std::endl;
}