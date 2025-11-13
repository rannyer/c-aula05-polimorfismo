#include<iostream>
#include<string>

class Animal{
    public:

        virtual ~Animal() {
            
        }
        virtual void falar(){
            std::cout << "Algum som generico de animal" << std::endl;
        } 
      
};

class Cachorro : public Animal{
    public:

        Cachorro(){
            
        }
        void falar() override {
            std::cout << "Au Au" << std::endl;
        }
};

class Gato : public Animal{
    public:
        void falar() override {
            std::cout << "Miau Miau" << std::endl;
        }
};

class Vaca : public Animal{

    public:
        std::string chifre;
        void falar() override {
            std::cout << "Muu Muu" << std::endl;
        }
        void produzirLeite(){
            std::cout << "Leite produzido" << std::endl;
        }
};

Cachorro cadastrarCachorro(){
    std::cout << "Cadastrando cachorro..." << std::endl;

    Cachorro c;

    return c;
}



int main(){

    Animal* animal2 = new Gato();
    Animal* animal3 = new Vaca();

    Cachorro c;
    Gato g;
    Vaca v;


    Cachorro* dog = new Cachorro();
    dog->falar(); // Saída: Au Au

    Animal* animais[4] = { &c, &g, &v};
    

    // Saída: Au Au
    animal2->falar(); // Saída: Miau Miau
    animal3->falar();
     // Saída: Leite produzido


    delete animal2;
    delete animal3;
    delete dog;

    return 0;

}