#include "Usuario.h"
#include "StatusUsuario.h"
#include <iostream>
using namespace std;

Usuario::Usuario(int codigo, string nome, StatusUsuario status) : codigo(codigo), nome(nome), status(status){}

int Usuario::getCodigo() const{
    return codigo;
}

string Usuario::getNome() const{
    return nome;
}

StatusUsuario Usuario::getStatus() const{
    return status;
}

void Usuario::setCodigo(const int codigo){
    this->codigo = codigo;
}

void Usuario::setNome(const string nome){
    this->nome = nome;
}

void Usuario::setStatus(const StatusUsuario status){
    this->status = status;
}

void Usuario::exibe() const{
    cout << "Codigo: " << codigo << "\nNome: " << nome << "\nStatus: " << toString(status) << endl;
}