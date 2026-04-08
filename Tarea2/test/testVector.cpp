#include<iostream>
#include<cmath>
#include "Vector/vector.hpp"
#include "gtest/gtest.h"
#include<cassert>


void testConstructor1(){
    Vector<int> v1 = Vector<int>(1,2);
    Vector<double> v2 = Vector<double>(1.0,2.0);
    assert(v1.i() == 1 && "Constructor fallo, no entrega valor x = 1 en v1");
    assert(v1.j() == 2 && "Constructor fallo, no entrega valor y = 2 en v1");
    assert(v2.i() == 1.0 && "Constructor fallo, no entrega valor x = 1.0 en v2");
    assert(v2.j() == 2.0 && "Constructor fallo, no entrega valor y = 2.0 en v2");
}

TEST(vector, constructor1){
    Vector<int> v1 = Vector<int>(1,2);
    Vector<double> v2 = Vector<double>(1.0,2.0);
    ASSERT_EQ(v1.i() == 1, true) << "Constructor fallo, no entrega valor x = 1 en v1";
    ASSERT_EQ(v1.j() == 2, true) << "Constructor fallo, no entrega valor y = 2 en v1";
    ASSERT_EQ(v2.i() == 1.0, true) << "Constructor fallo, no entrega valor x = 1.0 en v2";
    ASSERT_EQ(v2.j() == 2.0, true) << "Constructor fallo, no entrega valor y = 2.0 en v2";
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
TEST(vector, constructor2){
    Punto<int> p1 = Punto<int>(1,2);
    Punto<double> p2 = Punto<double>(1.0,2.0);

    Vector<int> v1 = Vector<int>(p1);
    Vector<double> v2 = Vector<double>(p2);
    ASSERT_EQ(v1.i() == 1, true) << "Constructor fallo, no entrega valor x = 1 en v1";
    ASSERT_EQ(v1.j() == 2, true) << "Constructor fallo, no entrega valor y = 3 en v1";
    ASSERT_EQ(v2.i() == 1.0, true) << "Constructor fallo, no entrega valor x = 1.0 en v2";
    ASSERT_EQ(v2.j() == 2.0, true) << "Constructor fallo, no entrega valor y = 2.0 en v2";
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

TEST(vector, magnitude){
    Vector<int> p1 = Vector<int>(6,8);
    Vector<int> p2 = Vector<int>(0,0);
    ASSERT_EQ(p1.Magnitude() == 10, true) << "la magnitud no coincide en el punto 1";
    ASSERT_EQ(p2.Magnitude() == 0 , true) <<"la magnitud no coincide en el punto 2";
    Vector<double> p3 = Vector<double>(6,8);
    Vector<double> p4 = Vector<double>(0,0);
    ASSERT_EQ(p3.Magnitude() == 10.0, true ) << "la magnitud no coincide en el punto 3";
    ASSERT_EQ(p4.Magnitude() == 0.0 , true ) <<"la magnitud no coincide en el punto 4";
}

void testDot(){
    Vector<int> p1 = Vector<int>(6,8);
    Vector<int> p2 = Vector<int>(1,2);
    assert(p1.Dot(p2) == 22 && "producto punto no coincide en el punto 1 con 2");
    Vector<double> p3 = Vector<double>(6,8);
    Vector<double> p4 = Vector<double>(2,0.5);
    assert(p3.Dot(p4) == 16.0 && "producto punto no coincide en el punto 3 con 4");

}

TEST(vector, dot){
    Vector<int> p1 = Vector<int>(6,8);
    Vector<int> p2 = Vector<int>(1,2);
    ASSERT_EQ(p1.Dot(p2) == 22, true) << "producto punto no coincide en el punto 1 con 2";
    Vector<double> p3 = Vector<double>(6,8);
    Vector<double> p4 = Vector<double>(2,0.5);
    ASSERT_EQ(p3.Dot(p4) == 16.0, true) << "producto punto no coincide en el punto 3 con 4";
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

TEST(vector, cross){
    Vector<int> p1 = Vector<int>(2,8);
    Vector<int> p2 = Vector<int>(1,2);
    ASSERT_EQ(p1.Cross(p2) == -4, true) << "producto cruz no coincide en el punto 1 con 2";
    Vector<int> p5 = Vector<int>(0,8);
    Vector<int> p6 = Vector<int>(0,1);
    ASSERT_EQ(p5.Cross(p6) == 0, true) << "producto cruz no coincide en el punto 5 con 6";
    Vector<double> p3 = Vector<double>(8,6);
    Vector<double> p4 = Vector<double>(0.5,2);
    ASSERT_EQ(p3.Cross(p4) == 13, true) << "producto cruz no coincide en el punto 3 con 4";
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

TEST(vector, equal){
    Vector<int> p1 = Vector<int>(2,8);
    Vector<int> p2 = Vector<int>(1,2);
    Vector<int> p3 = Vector<int>(1,2);
    ASSERT_EQ(!(p2 == p1), true) << "p1 y p2 no deberian ser iguales";
    ASSERT_EQ(p2 == p3, true) << "p2 y p3 deberian ser iguales";
    Vector<double> p4 = Vector<double>(2.0,8.0);
    Vector<double> p5 = Vector<double>(1.0,2.0);
    Vector<double> p6 = Vector<double>(1.0,2.0);
    ASSERT_EQ(!(p4 == p5), true) <<"p4 y p5 no deberian ser iguales";
    ASSERT_EQ(p5 == p6 , true) <<  "p5 y p6 deberian ser iguales";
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

TEST(vector, sum){
    Vector<int> p1 = Vector<int>(2,8);
    Vector<int> p2 = Vector<int>(1,2);
    Vector<int> p3 = Vector<int>(3,10);
    ASSERT_EQ(p1 + p2 == p3, true) << "la suma de p1 y p2 no es correcta";
    Vector<double> p4 = Vector<double>(8,6);
    Vector<double> p5 = Vector<double>(0.5,2);
    Vector<double> p6 = Vector<double>(8.5,8);
    ASSERT_EQ(p4 + p5 == p6, true) << "la suma de p4 y 5 no es correcta";
}

void testMult(){
    Vector<int> p1 = Vector<int>(2,8);
    Vector<int> p3 = Vector<int>(4,16);
    assert((p1 * 2) == p3 && "la multiplicacion de p1  no es correcta");
 
    Vector<double> p4 = Vector<double>(8,6);
    Vector<double> p5 = Vector<double>(16.0,12.0);
    assert((p4 * 2)  == p5 && "la multiplicacion de p3 no es correcta");

}

TEST(vector, mult){
    Vector<int> p1 = Vector<int>(2,8);
    Vector<int> p3 = Vector<int>(4,16);
    ASSERT_EQ((p1 * 2) == p3, true) << "la multiplicacion de p1  no es correcta";
    Vector<double> p4 = Vector<double>(8,6);
    Vector<double> p5 = Vector<double>(16.0,12.0);
    ASSERT_EQ((p4 * 2)  == p5, true ) << "la multiplicacion de p3 no es correcta";
}

void testAngulo(){
    Vector<float> p1 = Vector<float>(0.5,0.5);
    Vector<float> vector_derecha = Vector<float>(1,0);
    Vector<float> vector_abajo = Vector<float>(0,-1);
    Vector<float> vector_arriba = Vector<float>(0,1);
    Vector<float> vector_izquierda = Vector<float>(-1,0);
    Vector<float> vector_diagonal_derecha = Vector<float>(0.5,0.5);
    Vector<float> vector_diagonal_izquierda = Vector<float>(-0.5,0.5);

    assert(vector_derecha.AnguloenCCW(vector_abajo) == 90 && "AnguloEnCCW no funciona");
    assert(vector_derecha.AnguloenCCW(vector_izquierda) == 180 && "AnguloEnCCW no funciona");
    assert(vector_derecha.AnguloenCCW(vector_arriba) == 270 && "AnguloEnCCW no funciona");
    assert(vector_derecha.AnguloenCCW(vector_derecha) == 0 && "AnguloEnCCW no funciona");

    assert(vector_abajo.AnguloenCCW(vector_izquierda) == 90 && "AnguloEnCCW no funciona");
    assert(vector_abajo.AnguloenCCW(vector_arriba) == 180 && "AnguloEnCCW no funciona");
    assert(vector_abajo.AnguloenCCW(vector_derecha) == 270 && "AnguloEnCCW no funciona");
    assert(vector_abajo.AnguloenCCW(vector_abajo) == 0 && "AnguloEnCCW no funciona");

    assert(vector_izquierda.AnguloenCCW(vector_diagonal_izquierda) == 45 && "AnguloEnCCW no funciona");
    assert(vector_izquierda.AnguloenCCW(vector_arriba) == 90 && "AnguloEnCCW no funciona");
    assert(vector_izquierda.AnguloenCCW(vector_diagonal_derecha) == 135 && "AnguloEnCCW no funciona");

    assert(vector_diagonal_derecha.AnguloenCCW(vector_derecha) == 45 && "AnguloEnCCW no funciona");
    
 
    

}


TEST(vector, angulo){
    Vector<float> p1 = Vector<float>(0.5,0.5);
    Vector<float> vector_derecha = Vector<float>(1,0);
    Vector<float> vector_abajo = Vector<float>(0,-1);
    Vector<float> vector_arriba = Vector<float>(0,1);
    Vector<float> vector_izquierda = Vector<float>(-1,0);
    Vector<float> vector_diagonal_derecha = Vector<float>(0.5,0.5);
    Vector<float> vector_diagonal_izquierda = Vector<float>(-0.5,0.5);

    ASSERT_EQ(vector_derecha.AnguloenCCW(vector_abajo) == 90, true) << "AnguloEnCCW no funciona";
    ASSERT_EQ(vector_derecha.AnguloenCCW(vector_izquierda) == 180, true) << "AnguloEnCCW no funciona";
    ASSERT_EQ(vector_derecha.AnguloenCCW(vector_arriba) == 270, true) << "AnguloEnCCW no funciona";
    ASSERT_EQ(vector_derecha.AnguloenCCW(vector_derecha) == 0 , true) << "AnguloEnCCW no funciona";

    ASSERT_EQ(vector_abajo.AnguloenCCW(vector_izquierda) == 90 , true) << "AnguloEnCCW no funciona";
    ASSERT_EQ(vector_abajo.AnguloenCCW(vector_arriba) == 180 ,true) << "AnguloEnCCW no funciona";
    ASSERT_EQ(vector_abajo.AnguloenCCW(vector_derecha) == 270, true)  << "AnguloEnCCW no funciona";
    ASSERT_EQ(vector_abajo.AnguloenCCW(vector_abajo) == 0, true) << "AnguloEnCCW no funciona";

    ASSERT_EQ(vector_izquierda.AnguloenCCW(vector_diagonal_izquierda) == 45, true) << "AnguloEnCCW no funciona";
    ASSERT_EQ(vector_izquierda.AnguloenCCW(vector_arriba) == 90, true) << "AnguloEnCCW no funciona";
    ASSERT_EQ(vector_izquierda.AnguloenCCW(vector_diagonal_derecha) == 135, true) << "AnguloEnCCW no funciona";
    ASSERT_EQ(vector_diagonal_derecha.AnguloenCCW(vector_derecha) == 45, true) << "AnguloEnCCW no funciona";
}

//TEST(vector, angulo2){
//    Vector<float> p1 = Vector<float>(-0.49+0.58,-3.1-9.98);//D
//    Vector<float> p2 = Vector<float>(0.19+0.58,9.99-9.98);//F
//    Vector<float> p0 = Vector<float>(-1.24+0.58,9.92-9.98);
//    std::cout << p0.AnguloenCCW(p1) << std::endl;
//    std::cout << p0.AnguloenCCW(p2) << std::endl;
//    
//}

int main(int argc, char **argv){

    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
    
}