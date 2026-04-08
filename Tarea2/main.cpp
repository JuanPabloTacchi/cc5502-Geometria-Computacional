#include<iostream>
#include"Punto/punto.hpp"
#include"Vector/vector.hpp"
#include"Poligono/poligono.hpp"
int main(int argc, char const *argv[])
{
    std::cout << "probando puntos" << std::endl;
    Punto<int> p1 = Punto<int>(10,16);
    Punto<int> p2 = Punto<int>(4,6);
    std::cout << p1 << std::endl;
    std::cout << p2 << std::endl;

    std::cout << "distancia:" << p1.dist(p2) << std::endl;
    std::cout << "son iguales:" << (p1==p2) << std::endl;

    std::cout << "probando vectores" << std::endl;
    Vector<int> v1 = Vector<int>(p1);
    Vector<int> v2 = Vector<int>(p2);
    std::cout << v1 << std::endl;
    std::cout << v2 << std::endl;
    std::cout << "Magnitud:" << v1.Magnitude() << std::endl;
    std::cout << "Magnitud:" << v2.Magnitude() << std::endl;
    std::cout << "Dot product:" << v1.Dot(v2) << std::endl;
    std::cout << "Cross product:" << v1.Cross(v2) << std::endl;
    std::cout << "Son iguales?:" << (v1==v2) << std::endl;
    std::cout << "Suma:" << (v1+v2) << std::endl;
    std::cout << "Multiplicacion por 2:" << (v1*2) << std::endl;
    std::cout << "Multiplicacion por 2:" << (v2*2) << std::endl;

    std::cout << "probando poligono cuadrado en CCW" << std::endl;
    Punto<int> p3 = Punto<int>(0,0);//Cuadrado
    Punto<int> p4 = Punto<int>(1,0);
    Punto<int> p5 = Punto<int>(1,1);
    Punto<int> p6 = Punto<int>(0,1);
    std::vector<Punto<int>> v{p3,p4,p5,p6};
    Poligono<int> cuadradoIntCCW = Poligono<int>(v);
    std::cout << cuadradoIntCCW << std::endl;
    std::cout << "Tamaño:" << cuadradoIntCCW.Total() << std::endl;
    std::cout << "CCW?:" << cuadradoIntCCW.CCW() << std::endl;
    std::cout << "Punto1:" << cuadradoIntCCW[0] << std::endl;
    std::cout << "Punto2:" << cuadradoIntCCW[1] << std::endl;
    std::cout << "Punto3:" << cuadradoIntCCW[2] << std::endl;
    std::cout << "Punto4:" << cuadradoIntCCW[3] << std::endl;



}

//https://cliutils.gitlab.io/modern-cmake/chapters/basics/structure.html