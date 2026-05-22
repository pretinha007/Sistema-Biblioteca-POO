#ifndef ENDERECO_H
#define ENDERECO_H
#include <string>
#include <iostream>

using namespace std;

class Endereco{
private:
    string rua, bairro, cidade, estado; 
    int numero, cep;
    
public:
    Endereco();
    Endereco(string rua, string bairro, string cidade, string estado, int numero, int cep);

    //gets
    string getRua();
    string getBairro();
    string getCidade();
    string getEstado();
    int getNumero();
    int getCep();

    //sets
    void setRua(string rua);
    void setBairro(string bairro);
    void setCidade(string cidade);
    void setEstado(string estado);
    void setNumero(int numero);
    void setCep(int cep);

    void imprimirEndereco() const;
};
#endif