#include<iostream>
#include<cmath>
#include "poligono.hpp"
#include<cassert>
#include<vector>

Punto<int> p1 = Punto<int>(0,0);//Cuadrado
Punto<int> p2 = Punto<int>(1,0);
Punto<int> p3 = Punto<int>(1,1);
Punto<int> p4 = Punto<int>(0,1);

Punto<double> p5 = Punto<double>(0,0);//Cuadrado
Punto<double> p6 = Punto<double>(1,0);
Punto<double> p7 = Punto<double>(1,1);
Punto<double> p8 = Punto<double>(0,1);

std::vector<Punto<int>> v1{p1,p2,p3,p4};
std::vector<Punto<int>> v2{p4,p3,p2,p1};
std::vector<Punto<double>> v3{p5,p6,p7,p8};
std::vector<Punto<double>> v4{p8,p7,p6,p5};

//Nose como testear el constructor pero al usarlo siempre el coverage lo deberia contar como testeado
Poligono<int> cuadradoIntCCW = Poligono<int>(v1);
Poligono<int> cuadradoIntNCCW = Poligono<int>(v2);
Poligono<double> cuadradoDoubleCCW = Poligono<double>(v3);
Poligono<double> cuadradoDoubleNCCW = Poligono<double>(v4);




void testTotal(){
    std::vector<Punto<int>> vectorvacio;
    Poligono<int> poligonoVacio = Poligono<int>(vectorvacio);
    assert(poligonoVacio.Total() == 0 && "Poligono vacio no entrego total 0");
    assert(cuadradoIntCCW.Total() == 4 && "cuadrado no entrego total de 4 puntos (int)");
    assert(cuadradoDoubleCCW.Total() == 4 && "cuadrado no entrego total de 4 puntos (double)");
}

void testCWW(){

    assert(cuadradoIntCCW.CCW() == true && "cuadrado CCW no entrego orientacion correcta (int)");
    assert(cuadradoIntNCCW.CCW() == false && "cuadrado no CCW no entrego orientacion correcta (int)");
    assert(cuadradoDoubleCCW.CCW() == true && "cuadrado CCW no entrego orientacion correcta (double)");
    assert(cuadradoDoubleNCCW.CCW() == false && "cuadrado no CCW no entrego orientacion correcta (double)");
}

void testoperadorCorchete(){
    assert(cuadradoIntCCW[0] == p1 && "operador [] no funciona");
    assert(cuadradoIntCCW[1] == p2 && "operador [] no funciona");
    assert(cuadradoIntCCW[2] == p3 && "operador [] no funciona");
    assert(cuadradoIntCCW[3] == p4 && "operador [] no funciona");

}


int main(){
    std::cout << "inicializando tests" << std::endl;
    testTotal();
    testCWW();
    testoperadorCorchete();
    std::cout << "tests finalizados" << std::endl;
}