#ifndef EDITORA_H
#define EDITORA_H
#include <string>
#include <iostream>
#include "Endereco.h"

using namespace std;

class Editora{
private:
    int codigo;
    string nome;
    Endereco endereco;

public:
    Editora();
    Editora(int codigo, string nome, Endereco endereco);

    //Gets
    int getCodigo();
    string getNome();
    Endereco getEndereco();

    //Sets
    void setCodigo(int codigo);
    void setNome(string nome);
    void setEndereco(Endereco endereco);

    void imprimirEditora();
};

#endif