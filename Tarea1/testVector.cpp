#include<iostream>
#include<cmath>
#include "vector.hpp"

#include<cassert>


void testConstructor1(){
    Vector<int> v1 = Vector<int>(1,2);
    Vector<double> v2 = Vector<double>(1.0,2.0);
    assert(v1.i() == 1 && "Constructor fallo, no entrega valor x = 1 en v1");
    assert(v1.j() == 2 && "Constructor fallo, no entrega valor y = 2 en v1");
    assert(v2.i() == 1.0 && "Constructor fallo, no entrega valor x = 1.0 en v2");
    assert(v2.j() == 2.0 && "Constructor fallo, no entrega valor y = 2.0 en v2");
}

void testConstructor2(){
    Punto<int> p1 = Punto<int>(1,2);
    Punto<double> p2 = Punto<double>(1.0,2.0);

    Vector<int> v1 = Vector<int>(p1);
    Vector<double> v2 = Vector<double>(p2);
    assert(v1.i() == 1 && "Constructor fallo, no entrega valor x = 1 en v1");
    assert(v1.j() == 2 && "Constructor fallo, no entrega valor y = 3 en v1");
    assert(v2.i() == 1.0 && "Constructor fallo, no entrega valor x = 1.0 en v2");
    assert(v2.j() == 2.0 && "Constructor fallo, no entrega valor y = 2.0 en v2");
}

void testMagnitude(){
    Vector<int> p1 = Vector<int>(6,8);
    Vector<int> p2 = Vector<int>(0,0);
    assert(p1.Magnitude() == 10 && "la magnitud no coincide en el punto 1");
    assert(p2.Magnitude() == 0 && "la magnitud no coincide en el punto 2");
    Vector<double> p3 = Vector<double>(6,8);
    Vector<double> p4 = Vector<double>(0,0);
    assert(p3.Magnitude() == 10.0 && "la magnitud no coincide en el punto 3");
    assert(p4.Magnitude() == 0.0 && "la magnitud no coincide en el punto 4");
}

void testDot(){
    Vector<int> p1 = Vector<int>(6,8);
    Vector<int> p2 = Vector<int>(1,2);
    assert(p1.Dot(p2) == 22 && "producto punto no coincide en el punto 1 con 2");
    Vector<double> p3 = Vector<double>(6,8);
    Vector<double> p4 = Vector<double>(2,0.5);
    assert(p3.Dot(p4) == 16.0 && "producto punto no coincide en el punto 3 con 4");

}

void testCross(){
    Vector<int> p1 = Vector<int>(2,8);
    Vector<int> p2 = Vector<int>(1,2);
    assert(p1.Cross(p2) == -4 && "producto cruz no coincide en el punto 1 con 2");
    Vector<int> p5 = Vector<int>(0,8);
    Vector<int> p6 = Vector<int>(0,1);
    assert(p5.Cross(p6) == 0 && "producto cruz no coincide en el punto 5 con 6");
    Vector<double> p3 = Vector<double>(8,6);
    Vector<double> p4 = Vector<double>(0.5,2);
    assert(p3.Cross(p4) == 13 && "producto cruz no coincide en el punto 3 con 4");

}

void testEqual(){
    Vector<int> p1 = Vector<int>(2,8);
    Vector<int> p2 = Vector<int>(1,2);
    Vector<int> p3 = Vector<int>(1,2);
    assert(!(p2 == p1) && "p1 y p2 no deberian ser iguales");
    assert(p2 == p3 && "p2 y p3 deberian ser iguales");
    Vector<double> p4 = Vector<double>(2.0,8.0);
    Vector<double> p5 = Vector<double>(1.0,2.0);
    Vector<double> p6 = Vector<double>(1.0,2.0);
    assert(!(p4 == p5) && "p4 y p5 no deberian ser iguales");
    assert(p5 == p6 && "p5 y p6 deberian ser iguales");

}


void testSum(){
    Vector<int> p1 = Vector<int>(2,8);
    Vector<int> p2 = Vector<int>(1,2);
    Vector<int> p3 = Vector<int>(3,10);
    assert(p1 + p2 == p3 && "la suma de p1 y p2 no es correcta");
 
    Vector<double> p4 = Vector<double>(8,6);
    Vector<double> p5 = Vector<double>(0.5,2);
    Vector<double> p6 = Vector<double>(8.5,8);
    assert(p4 + p5 == p6 && "la suma de p4 y 5 no es correcta");

}

void testMult(){
    Vector<int> p1 = Vector<int>(2,8);
    Vector<int> p3 = Vector<int>(4,16);
    assert((p1 * 2) == p3 && "la multiplicacion de p1  no es correcta");
 
    Vector<double> p4 = Vector<double>(8,6);
    Vector<double> p5 = Vector<double>(16.0,12.0);
    assert((p4 * 2)  == p5 && "la multiplicacion de p3 no es correcta");

}


int main(){
    std::cout << "inicializando tests" << std::endl;
    testConstructor1();
    testConstructor2();
    testMagnitude();
    testDot();
    testCross();
    testEqual();
    testSum();
    testMult();
    std::cout << "tests finalizados" << std::endl;
}