#include "Reserva.h"
#include <iostream>
using namespace std;

Reserva::Reserva(int id, int dataRealizacao) : id(id), dataRealizacao(dataRealizacao){}

int Reserva::getId() const{
    return id;
}

int Reserva::getDataRealizacao() const{
    return dataRealizacao;
}

void Reserva::setID(const int id){
    this->id = id;
}

void Reserva::setDataRealizacao(const int dataRealizacao){
    this->dataRealizacao = dataRealizacao;
}

void Reserva::exibe() const{
    cout << "ID: " << id << "\nData de Realizacao: " << dataRealizacao << endl;
}