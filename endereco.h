#ifndef ENDERECO_H
#define ENDERECO_H
#include <string>
using std::string;

class Endereco{    
    public:
        //Construtor
        Endereco(string rua, int numero, string bairro, string cidade, string estado, string cep);
        Endereco();

        //Getters
        string getRua() const;
        int getNumero() const;
        string getBairro() const;
        string getCidade() const;
        string getEstado() const;
        string getCep() const;

        //Setters
        void setRua(const string rua);
        void setNumero(const int numero);
        void setBairro(const string bairro);
        void setCidade(const string cidade);
        void setEstado(const string estado);
        void setCep(const string cep);

        //Exibe
        void exibe() const;

    private:
        string rua;
        int numero;
        string bairro;
        string cidade;
        string estado;
        string cep;
};

#endif