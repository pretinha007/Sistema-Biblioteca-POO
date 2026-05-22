#include "Reserva.h"
#include <iostream>
using namespace std;

Reserva::Reserva(int id, int dataRealizacao, int usuarioCodigo, int livroCodigo)
    : id(id), dataRealizacao(dataRealizacao), usuarioCodigo(usuarioCodigo), livroCodigo(livroCodigo){}

int Reserva::getId() const{
    return id;
}

int Reserva::getDataRealizacao() const{
    return dataRealizacao;
}

int Reserva::getUsuarioCodigo() const{
    return usuarioCodigo;
}

int Reserva::getLivroCodigo() const{
    return livroCodigo;
}

void Reserva::setID(const int id){
    this->id = id;
}

void Reserva::setDataRealizacao(const int dataRealizacao){
    this->dataRealizacao = dataRealizacao;
}

void Reserva::exibe() const{
    cout << "ID: " << id
         << "\nUsuario: " << usuarioCodigo
         << "\nLivro: " << livroCodigo
         << "\nData de Realizacao: " << dataRealizacao << endl;
}