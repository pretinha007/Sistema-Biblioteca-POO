#include <string>
#include <iostream>
#include "editora.h"
#include "endereco.h"
using namespace std;

Endereco::Endereco(string rua, int numero, string bairro, string cidade, string estado, string cep) : rua(rua), numero(numero), bairro (bairro), cidade(cidade), estado(estado), cep(cep) {
}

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
void Editora::exibe() const {
    cout << "Codigo: " << codigo << "\nNome: " << nome << "\nEndereco: ";
    endereco.exibe();
}