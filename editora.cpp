#include <string>
#include <iostream>
#include "editora.h"
#include "endereco.h"
using std::string;
using std::cout;
using std::endl;

Editora::Editora(int codigo, string nome, Endereco& endereco) : codigo(codigo), nome(nome), endereco(endereco){
}

Editora::Editora(){}

//Getters
int Editora::getCodigo() const{
    return this->codigo;
}

string Editora::getNome() const{
    return this->nome;
}

Endereco Editora::getEndereco() const{
    return this->endereco;
}

//Setters
void Editora::setCodigo(const int codigo){
    this->codigo = codigo;
}

void Editora::setNome(const string nome){
    this->nome = nome;
}

void Editora::setEndereco(const Endereco& endereco){
    this->endereco = endereco;
}

//Exibe
void Editora::exibe() const{
    cout <<  "Nome: " << nome << endl
         << "Codigo: " << codigo << endl
         << "Endereco: ";
         endereco.exibe();
}