#ifndef EDITORA_H
#define EDITORA_H
#include <string>
#include <iostream>
#include "Endereco.h"
using namespace std;

class Editora {
    public:
        //Construtor
        Editora(int codigo, string nome, Endereco& endereco);

        //Getters
        int getCodigo() const;
        string getNome() const;
        Endereco getEndereco() const;

        //Setters
        void setCodigo(const int codigo);
        void setNome(const string nome);
        void setEndereco(const Endereco& endereco);

        //Exibir
        void exibe() const;
    
    private:
        int codigo;
        string nome;
        Endereco endereco;
};

#endif