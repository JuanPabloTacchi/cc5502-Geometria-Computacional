#include<cmath>
#include <vector> 
#include "Punto/punto.hpp"
#include "Vector/vector.hpp"
#include "Poligono/poligono.hpp"
#include "ConvexHull/convexHull.hpp"
#include<iostream>
#include "gtest/gtest.h"


TEST(Generator, Correctness) { //Estos test de constructor tambien testean el operador []
    Punto<float> p1 = Punto<float>(0,5);
    Punto<float> p2 = Punto<float>(4,6);
    

    Punto<float> m1[5] = {p2,p1};
    Punto<float> m2[5] = {p1,p2};
    
    mergeSort(m1,0,1);
    
    ASSERT_EQ(m1[0] == m2[0], true) << "Mergesort no funciona";
    ASSERT_EQ(m1[1] == m2[1], true) << "Mergesort no funciona";

    
}

TEST(arraycleaner, Correctness) { //Estos test de constructor tambien testean el operador []
    Punto<float> p1 = Punto<float>(0,5);
    Punto<float> p2 = Punto<float>(4,6);
    Punto<float> p3 = Punto<float>(4,6);
    Punto<float> p4 = Punto<float>(4,7);
    Punto<float> p5 = Punto<float>(4.5,6.1);

    

    Punto<float> m1[5] = {p1,p2,p3,p4,p5};
    Punto<float> m2[5] = {p1,p2,p4,p5};
    int new_n;
    //mergeSort(m1,0,4);
    //mergeSort(m2,0,4);
    Punto<float>* m3 = ArrayCleaner(m1,5,new_n);
    std::cout << "resultados: ";
    std::cout << m3[0];
    std::cout << m3[1];
    std::cout << m3[2];
    std::cout << m3[3];


    ASSERT_EQ(m2[0] == m3[0], true) << "arraycleaner no funciona";
    ASSERT_EQ(m2[1] == m3[1], true) << "arraycleaner no funciona";
    ASSERT_EQ(m2[2] == m3[2], true) << "arraycleaner no funciona";
    ASSERT_EQ(m2[3] == m3[3], true) << "arraycleaner no funciona";

    delete [] m3;

    
}

TEST(binarysearch, Correctness) { //Estos test de constructor tambien testean el operador []
    Punto<float> p1 = Punto<float>(0,5);
    Punto<float> p2 = Punto<float>(4,6);
    Punto<float> p3 = Punto<float>(4,6);
    Punto<float> p4 = Punto<float>(4,7);
    Punto<float> p5 = Punto<float>(4.5,6.1);

    

    Punto<float> m1[5] = {p1,p2,p3,p4};
    
    mergeSort(m1,0,4);

    ASSERT_EQ(binarySearch(m1,0,4,p2,1), true) << "arraycleaner no funciona";
    ASSERT_EQ(binarySearch(m1,0,4,p2,2), false) << "arraycleaner no funciona";
    ASSERT_EQ(binarySearch(m1,0,4,p5,0), false) << "arraycleaner no funciona";

    

    
}

TEST(MergeSort, Correctness) { //Estos test de constructor tambien testean el operador []
    Punto<float> p1 = Punto<float>(0,5);
    Punto<float> p2 = Punto<float>(4,6);
    

    Punto<float> m1[5] = {p2,p1};
    Punto<float> m2[5] = {p1,p2};
    
    mergeSort(m1,0,1);
    
    ASSERT_EQ(m1[0] == m2[0], true) << "Mergesort no funciona";
    ASSERT_EQ(m1[1] == m2[1], true) << "Mergesort no funciona";

    
}


TEST(MergeSort, Correctness2) { //Estos test de constructor tambien testean el operador []
    Punto<float> p1 = Punto<float>(0,5);
    Punto<float> p2 = Punto<float>(4,6);
    Punto<float> p3 = Punto<float>(5,4);
    Punto<float> p4 = Punto<float>(6,2);
    Punto<float> p5 = Punto<float>(9,2);

    Punto<float> m1[5] = {p5,p2,p4,p3,p1};
    Punto<float> m2[5] = {p1,p2,p3,p4,p5};
    
    mergeSort(m1,0,4);
    
    ASSERT_EQ(m1[0] == m2[0], true) << "Mergesort no funciona";
    ASSERT_EQ(m1[1] == m2[1], true) << "Mergesort no funciona";
    ASSERT_EQ(m1[2] == m2[2], true) << "Mergesort no funciona";
    ASSERT_EQ(m1[3] == m2[3], true) << "Mergesort no funciona";
    ASSERT_EQ(m1[4] == m2[4], true) << "Mergesort no funciona";
    
}


TEST(MergeSort, Correctness3) { //Estos test de constructor tambien testean el operador []
    
    Punto<float> p0 = Punto<float>(-5.5998,4.96615);
    Punto<float> p1 = Punto<float>(-5.4596,-2.94407);
    Punto<float> p2 = Punto<float>(-5.10818,8.59689);
    Punto<float> p3 = Punto<float>(-3.35665,6.79208);
    Punto<float> p4 = Punto<float>(-0.865067,9.96251);
    Punto<float> p5 = Punto<float>(0,0);
    Punto<float> p6 = Punto<float>(1.19718,-4.86214);
    Punto<float> p7 = Punto<float>(4.43841,4.35508);
    Punto<float> p8 = Punto<float>(5.29742,-7.29899);
    Punto<float> p9 = Punto<float>(7,-0);

    Punto<float> m[10] = 
    {Punto<float>(-5.5998,4.96615)
    ,Punto<float>(-5.4596,-2.94407)
    ,Punto<float>(-5.10818,8.59689)
    ,Punto<float>(1.19718,-4.86214)
    ,Punto<float>(-3.35665,6.79208)
    ,Punto<float>(-0.865067,9.96251)
    ,Punto<float>(0,0)
    ,Punto<float>(4.43841,4.35508)
    ,Punto<float>(5.29742,-7.29899)
    ,Punto<float>(7,-0)};

    mergeSort(m,0,9);
    
    ASSERT_EQ(p0 == m[0], true) << "Mergesort no funciona";
    ASSERT_EQ(p1 == m[1], true) << "Mergesort no funciona";
    ASSERT_EQ(p2 == m[2], true) << "Mergesort no funciona";
    ASSERT_EQ(p3 == m[3], true) << "Mergesort no funciona";
    ASSERT_EQ(p4 == m[4], true) << "Mergesort no funciona";
    ASSERT_EQ(p5 == m[5], true) << "Mergesort no funciona";
    ASSERT_EQ(p6 == m[6], true) << "Mergesort no funciona";
    ASSERT_EQ(p7 == m[7], true) << "Mergesort no funciona";
    ASSERT_EQ(p8 == m[8], true) << "Mergesort no funciona";
    ASSERT_EQ(p9 == m[9], true) << "Mergesort no funciona";
    
}

TEST(Incremental, Correctness) { //Estos test de constructor tambien testean el operador []
    Punto<float> p1 = Punto<float>(0,5);
    Punto<float> p2 = Punto<float>(4,6);
    Punto<float> p3 = Punto<float>(5,4);
    Punto<float> p4 = Punto<float>(6,2);
    Punto<float> p5 = Punto<float>(9,2);

    Punto<float> cloud[5] = {p5,p2,p4,p3,p1};
    std::vector<Punto<float>> puntos = {p1,p2,p5,p4};
    Poligono<float> ResultadoEsperado = Poligono<float>(puntos);
    Poligono<float> ResultadoObtenido = incremental(cloud,5);
    ASSERT_EQ(ResultadoEsperado.isEqual(ResultadoObtenido), true) << "Incremental no funciona";



}


TEST(Incremental, Correctness3) { //Estos test de constructor tambien testean el operador []
    
    Punto<float> m1[10] = 
    {Punto<float>(-5.5998,4.96615)
    ,Punto<float>(-5.4596,-2.94407)
    ,Punto<float>(-5.10818,8.59689)
    ,Punto<float>(-3.35665,6.79208)
    ,Punto<float>(-0.865067,9.96251)
    ,Punto<float>(0,0)
    ,Punto<float>(1.19718,-4.86214)
    ,Punto<float>(4.43841,4.35508)
    ,Punto<float>(5.29742,-7.29899)
    ,Punto<float>(7.74137,-0.391645)};

    Punto<float> p1 = Punto<float>(-5.5998,4.96615);
    Punto<float> p2 = Punto<float>(-5.10818,8.59689);
    Punto<float> p3 = Punto<float>(-0.865067,9.96251);
    Punto<float> p4 = Punto<float>(4.43841,4.35508);
    Punto<float> p5 = Punto<float>(7.74137,-0.391645);
    Punto<float> p6 = Punto<float>(5.29742,-7.29899);
    Punto<float> p7 = Punto<float>(-5.4596,-2.94407);
    std::vector<Punto<float>> m2 = {p1,p2,p3,p4,p5,p6,p7};
    Poligono<float> ResultadoObtenido = incremental(m1,10);
    Poligono<float> ResultadoEsperado = Poligono<float>(m2);
    ASSERT_EQ(ResultadoEsperado.isEqual(ResultadoObtenido), true) << "GiftWrapping no funciona";

}


TEST(Incremental, Correctness2) { //Estos test de constructor tambien testean el operador []
    
    Punto<float> m1[10] = 
    {Punto<float>(-8.6617,-3.34992)
    ,Punto<float>(-8.11564,5.84264)
    ,Punto<float>(-6.08175,-1.75378)
    ,Punto<float>(-3.0567,-6.73995)
    ,Punto<float>(-2.28276,7.58141)
    ,Punto<float>(5.55621,7.18055)
    ,Punto<float>(5.87619,7.80845)
    ,Punto<float>(6.86947,-5.14412)
    ,Punto<float>(8.74568,3.11159)
    ,Punto<float>(9.96035,0.889665)};

    Punto<float> p0 = Punto<float>(-8.6617,-3.34992);
    Punto<float> p1 = Punto<float>(-8.11564,5.84264);
    Punto<float> p2 = Punto<float>(-6.08175,-1.75378);
    Punto<float> p3 = Punto<float>(-3.0567,-6.73995);
    Punto<float> p4 = Punto<float>(-2.28276,7.58141);
    Punto<float> p5 = Punto<float>(5.55621,7.18055);
    Punto<float> p6 = Punto<float>(5.87619,7.80845);
    Punto<float> p7 = Punto<float>(6.86947,-5.14412);
    Punto<float> p8 = Punto<float>(8.74568,3.11159);
    Punto<float> p9 = Punto<float>(9.96035,0.889665);
    std::vector<Punto<float>> m2 = {p0,p1,p4,p6,p8,p9,p7,p3};
    Poligono<float> ResultadoObtenido = incremental(m1,10);
    std::cout << ResultadoObtenido;
    Poligono<float> ResultadoEsperado = Poligono<float>(m2);
    ASSERT_EQ(ResultadoEsperado.isEqual(ResultadoObtenido), true) << "Incremental no funciona";

}




TEST(GiftWrapping, Correctness) { //Estos test de constructor tambien testean el operador []
    
    Punto<float> p1 = Punto<float>(0,5);
    Punto<float> p2 = Punto<float>(4,6);
    Punto<float> p3 = Punto<float>(5,4);
    Punto<float> p4 = Punto<float>(6,2);
    Punto<float> p5 = Punto<float>(9,2);

    Punto<float> cloud[5] = {p5,p2,p4,p3,p1};
    std::vector<Punto<float>> puntos = {p1,p2,p5,p4};
    Poligono<float> ResultadoEsperado = Poligono<float>(puntos);
    Poligono<float> ResultadoObtenido = giftWrapping(cloud,5);
    ASSERT_EQ(ResultadoEsperado.isEqual(ResultadoObtenido), true) << "GiftWrapping no funciona";
}

TEST(GiftWrapping, Correctness3) { //Estos test de constructor tambien testean el operador []
    
    Punto<float> m1[10] = 
    {Punto<float>(-5.5998,4.96615)
    ,Punto<float>(-5.4596,-2.94407)
    ,Punto<float>(-5.10818,8.59689)
    ,Punto<float>(-3.35665,6.79208)
    ,Punto<float>(-0.865067,9.96251)
    ,Punto<float>(0,0)
    ,Punto<float>(1.19718,-4.86214)
    ,Punto<float>(4.43841,4.35508)
    ,Punto<float>(5.29742,-7.29899)
    ,Punto<float>(7.74137,-0.391645)};

    Punto<float> p1 = Punto<float>(-5.5998,4.96615);
    Punto<float> p2 = Punto<float>(-5.10818,8.59689);
    Punto<float> p3 = Punto<float>(-0.865067,9.96251);
    Punto<float> p4 = Punto<float>(4.43841,4.35508);
    Punto<float> p5 = Punto<float>(7.74137,-0.391645);
    Punto<float> p6 = Punto<float>(5.29742,-7.29899);
    Punto<float> p7 = Punto<float>(-5.4596,-2.94407);
    std::vector<Punto<float>> m2 = {p1,p2,p3,p4,p5,p6,p7};
    Poligono<float> ResultadoObtenido = giftWrapping(m1,10);
    Poligono<float> ResultadoEsperado = Poligono<float>(m2);
    ASSERT_EQ(ResultadoEsperado.isEqual(ResultadoObtenido), true) << "GiftWrapping no funciona";

}




int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}