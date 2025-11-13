#include<iostream>
#include<string>

class Pagamento {
    public:
        virtual void processarPagamento() {
            std::cout << "Processando pagamento generico" << std::endl;
        }
        virtual void salvarPagamento() {
            std::cout << "Salvando pagamento generico" << std::endl;
        }

        virtual ~Pagamento() {
            // Virtual destructor for proper cleanup
        }
     
};

class PagamentoCartao : public Pagamento {
    public:
        void processarPagamento() override {
            std::cout << "Processando pagamento com cartao" << std::endl;
        }

        void cobrarJuros(){
            std::cout << "Cobrando juros do cartao" << std::endl;
        }
        virtual ~PagamentoCartao() {
            // Virtual destructor for proper cleanup
        }

};

class PagamentoBoleto : public Pagamento {
    public:
        void processarPagamento() override {
            std::cout << "Processando pagamento com boleto" << std::endl;
        }

        virtual ~PagamentoBoleto() {
            // Virtual destructor for proper cleanup
        }
};

class PagamentoPix : public Pagamento {
    public:
        void processarPagamento() override {
            std::cout << "Processando pagamento com Pix" << std::endl;
        }
        void salvarPagamento() {
            std::cout << "Salvando pagamento Pix" << std::endl;
        }

        virtual ~PagamentoPix() {
            // Virtual destructor for proper cleanup
        }
};

int main() {

  
    PagamentoPix pix;
    PagamentoPix pix2;
    PagamentoPix pix3;
    PagamentoBoleto boleto;
    PagamentoCartao cartao; 
    

    Pagamento* pagamentos[] = { &pix, &boleto, &cartao, &pix2, &pix3, &cartao };

    for (Pagamento* pagamento : pagamentos) {
        pagamento->processarPagamento();
    }
    

    return 0;
}