#include<iostream>
#include<string>

class Funcionario{
    public:
        virtual void pagarSalario(){
            std::cout << "Salario pago ao funcionario" << std::endl;
        }
};

class Professor : public Funcionario{
    public:
        void pagarSalario() override{
            std::cout << "Salario pago ao professor contando anos de casa" << std::endl;
        }
    
};

class Diretor : public Funcionario{
    public:
        void pagarSalario() override{
            std::cout << "Salario pago ao diretor contando beneficios de cargo" << std::endl;
        }
};

class Coordenador : public Funcionario{
    public:
        void pagarSalario() override{
            std::cout << "Salario pago ao coordenador contando bonus por aluno" << std::endl;
        }
};

int main(){

    Professor prof;
    Professor prof2;
    Professor prof3;
    Professor prof4;
    Diretor dir;
    Coordenador coord;

    Funcionario* funcionarios[] = {&prof, &prof2, &prof3, &prof4, &dir, &coord};

    for(Funcionario* f : funcionarios){
        f->pagarSalario();
    }

    
    return 0;
}