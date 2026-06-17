#include "endereco.h"
#include <string>
#include <iostream>
using std::cout;
using std::endl;

Endereco::Endereco(string rua, int numero, string bairro, string cidade, string estado, string cep) : rua(rua), numero(numero), bairro(bairro), cidade(cidade), estado(estado), cep(cep){}

Endereco::Endereco(){}

string Endereco::getRua() const{
    return rua;
}

int Endereco::getNumero() const{
    return numero;
}

string Endereco::getBairro() const{
    return bairro;
}

string Endereco::getCidade() const{
    return cidade;
}

string Endereco::getEstado() const{
    return estado;
}

string Endereco::getCep() const{
    return cep;
}

void Endereco::setRua(const string rua){
    this->rua = rua;
}

void Endereco::setNumero(const int numero){
    this->numero = numero;
}

void Endereco::setBairro(const string bairro){
    this->bairro = bairro;
}

void Endereco::setCidade(const string cidade){
    this->cidade = cidade;
}

void Endereco::setEstado(const string estado){
    this->estado = estado;
}

void Endereco::setCep(const string cep){
    this->cep = cep;
}

void Endereco::exibe() const{
    cout << "Rua: " << rua << endl
         << "Numero: " << numero << endl
         << "Bairro: " << bairro << endl
         << "Cidade: " << cidade << endl
         << "Estado: " << estado << endl
         << "Cep: " << cep << endl;
}