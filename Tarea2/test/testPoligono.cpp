#include<iostream>
#include<cmath>
#include "Poligono/poligono.hpp"
#include<cassert>
#include<vector>
#include "gtest/gtest.h"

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



TEST(poligono, total){
    std::vector<Punto<int>> vectorvacio;
    Poligono<int> poligonoVacio = Poligono<int>(vectorvacio);
    ASSERT_EQ(poligonoVacio.Total() == 0, true) << "Poligono vacio no entrego total 0";
    ASSERT_EQ(cuadradoIntCCW.Total() == 4,true) << "cuadrado no entrego total de 4 puntos (int)";
    ASSERT_EQ(cuadradoDoubleCCW.Total() == 4, true) << "cuadrado no entrego total de 4 puntos (double)";
}
void testTotal(){
    std::vector<Punto<int>> vectorvacio;
    Poligono<int> poligonoVacio = Poligono<int>(vectorvacio);
    assert(poligonoVacio.Total() == 0 && "Poligono vacio no entrego total 0");
    assert(cuadradoIntCCW.Total() == 4 && "cuadrado no entrego total de 4 puntos (int)");
    assert(cuadradoDoubleCCW.Total() == 4 && "cuadrado no entrego total de 4 puntos (double)");
}
TEST(poligono, ccw){
    ASSERT_EQ(cuadradoIntCCW.CCW() == true,true) << "cuadrado CCW no entrego orientacion correcta (int)";
    ASSERT_EQ(cuadradoIntNCCW.CCW() == false,true) << "cuadrado no CCW no entrego orientacion correcta (int)";
    ASSERT_EQ(cuadradoDoubleCCW.CCW() == true, true) << "cuadrado CCW no entrego orientacion correcta (double)";
    ASSERT_EQ(cuadradoDoubleNCCW.CCW() == false, true) << "cuadrado no CCW no entrego orientacion correcta (double)";
}

void testCWW(){

    assert(cuadradoIntCCW.CCW() == true && "cuadrado CCW no entrego orientacion correcta (int)");
    assert(cuadradoIntNCCW.CCW() == false && "cuadrado no CCW no entrego orientacion correcta (int)");
    assert(cuadradoDoubleCCW.CCW() == true && "cuadrado CCW no entrego orientacion correcta (double)");
    assert(cuadradoDoubleNCCW.CCW() == false && "cuadrado no CCW no entrego orientacion correcta (double)");
}

TEST(poligono, corchete){
    ASSERT_EQ(cuadradoIntCCW[0] == p1,true) << "operador [] no funciona";
    ASSERT_EQ(cuadradoIntCCW[1] == p2,true) << "operador [] no funciona";
    ASSERT_EQ(cuadradoIntCCW[2] == p3,true) << "operador [] no funciona";
    ASSERT_EQ(cuadradoIntCCW[3] == p4,true) << "operador [] no funciona";
}

void testoperadorCorchete(){
    assert(cuadradoIntCCW[0] == p1 && "operador [] no funciona");
    assert(cuadradoIntCCW[1] == p2 && "operador [] no funciona");
    assert(cuadradoIntCCW[2] == p3 && "operador [] no funciona");
    assert(cuadradoIntCCW[3] == p4 && "operador [] no funciona");

}

TEST(poligono, igualdad){
    std::vector<Punto<int>> v5{p4,p1,p2,p3};
    std::vector<Punto<int>> v6{p3,p4,p1,p2};
    std::vector<Punto<int>> v65{p4,Punto<int>(-1,0),p2,p3};
    std::vector<Punto<int>> v67{p4,p1,Punto<int>(0,-1),p3};
    std::vector<Punto<int>> v7{p4,p1,p2,p3, Punto<int>(1,2)};
    std::vector<Punto<int>> v8{p1,p2,p3,p4, Punto<int>(-1,0)};
    Poligono<int> cuadradoIntCCW2 = Poligono<int>(v5);
    Poligono<int> cuadradoIntCCW3 = Poligono<int>(v6);
    Poligono<int> cuadradoIntCCW35 = Poligono<int>(v65);
    Poligono<int> cuadradoIntCCW37 = Poligono<int>(v67);
    Poligono<int> cuadradoIntCCW4 = Poligono<int>(v7);
    Poligono<int> cuadradoIntCCW5 = Poligono<int>(v8);
    ASSERT_EQ(cuadradoIntCCW.isEqual(cuadradoIntCCW2),true) << "isEqual no funciona";
    ASSERT_EQ(cuadradoIntCCW.isEqual(cuadradoIntCCW3),true) << "isEqual no no funciona";
    ASSERT_EQ((!cuadradoIntCCW.isEqual(cuadradoIntCCW35)), true) << "isEqual no funciona";
    ASSERT_EQ((!cuadradoIntCCW.isEqual(cuadradoIntCCW37)), true) << "isEqual no funciona";
    ASSERT_EQ((!cuadradoIntCCW.isEqual(cuadradoIntCCW5)),true ) << "isEqual no funciona";
    ASSERT_EQ((!cuadradoIntCCW.isEqual(cuadradoIntCCW4)),true ) << "isEqual no funciona";
}

void testisEqual(){
    std::vector<Punto<int>> v5{p4,p1,p2,p3};
    std::vector<Punto<int>> v6{p3,p4,p1,p2};
    std::vector<Punto<int>> v65{p4,Punto<int>(-1,0),p2,p3};
    std::vector<Punto<int>> v67{p4,p1,Punto<int>(0,-1),p3};
    std::vector<Punto<int>> v7{p4,p1,p2,p3, Punto<int>(1,2)};
    std::vector<Punto<int>> v8{p1,p2,p3,p4, Punto<int>(-1,0)};
    Poligono<int> cuadradoIntCCW2 = Poligono<int>(v5);
    Poligono<int> cuadradoIntCCW3 = Poligono<int>(v6);
    Poligono<int> cuadradoIntCCW35 = Poligono<int>(v65);
    Poligono<int> cuadradoIntCCW37 = Poligono<int>(v67);
    Poligono<int> cuadradoIntCCW4 = Poligono<int>(v7);
    Poligono<int> cuadradoIntCCW5 = Poligono<int>(v8);
    assert(cuadradoIntCCW.isEqual(cuadradoIntCCW2) && "isEqual no funciona");
    assert(cuadradoIntCCW.isEqual(cuadradoIntCCW3) && "isEqual no no funciona");
    assert((!cuadradoIntCCW.isEqual(cuadradoIntCCW35)) && "isEqual no funciona");
    assert((!cuadradoIntCCW.isEqual(cuadradoIntCCW37)) && "isEqual no funciona");
    assert((!cuadradoIntCCW.isEqual(cuadradoIntCCW5)) && "isEqual no funciona");
    assert((!cuadradoIntCCW.isEqual(cuadradoIntCCW4)) && "isEqual no funciona");

}




int main(int argc, char **argv){

    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
    
}