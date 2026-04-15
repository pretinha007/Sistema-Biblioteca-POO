#include "Endereco.h"

Endereco::Endereco(){
    rua = "";
    bairro = "";
    cidade = "";
    estado = "";
    numero = 0;
    cep = 0;
}

Endereco::Endereco(string rua, string bairro, string cidade, string estado, int numero, int cep){
    this->rua = rua;
    this->bairro = bairro;
    this->cidade = cidade;
    this->estado = estado;
    this->numero = numero;
    this->cep = cep;
}

//gets
string Endereco::getRua(){ return rua; }
string Endereco::getBairro(){ return bairro; }
string Endereco::getCidade(){ return cidade; }
string Endereco::getEstado(){ return estado; }
int Endereco::getNumero(){ return numero; }
int Endereco::getCep(){ return cep; }

//sets
void Endereco::setRua(string rua){ this->rua = rua; }
void Endereco::setBairro(string bairro){ this->bairro = bairro; }
void Endereco::setCidade(string cidade){ this->cidade = cidade; }
void Endereco::setEstado(string estado){ this->estado = estado; }
void Endereco::setNumero(int numero){ this->numero = numero; }
void Endereco::setCep(int cep){ this->cep = cep; }

void Endereco::imprimirEndereco(){
    cout << cidade << " - " << estado << endl;
}