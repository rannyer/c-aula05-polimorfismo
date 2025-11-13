#include<iostream>
#include<string>


float area(float lado){
    return lado * lado;
}

float area(float base, float altura){
    return base * altura;
}

float area(std::string forma){
    return 0;
}

int main(){

    float areaQuadrado = area(5.0f);
    float areaRetangulo = area(4.0f, 6.0f);
    area("aaa");

    std::cout << "Area do quadrado: " << areaQuadrado << std::endl;
    std::cout << "Area do retangulo: " << areaRetangulo << std::endl;

    return 0;
}