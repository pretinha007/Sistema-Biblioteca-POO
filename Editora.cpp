#include "Editora.h"

Editora::Editora(){
    codigo = 0;
    nome = "";
}

Editora::Editora(int codigo, string nome, Endereco endereco){
    this->codigo = codigo;
    this->nome = nome;
    this->endereco = endereco;
}

//gets
int Editora::getCodigo(){ return codigo; }
string Editora::getNome(){ return nome; }
Endereco Editora::getEndereco(){ return endereco; }

//sets
void Editora::setCodigo(int codigo){ this->codigo = codigo; }
void Editora::setNome(string nome){ this->nome = nome; }
void Editora::setEndereco(Endereco endereco){ this->endereco = endereco; }

void Editora::imprimirEditora(){
    cout << nome << endl;
    endereco.imprimirEndereco();
}