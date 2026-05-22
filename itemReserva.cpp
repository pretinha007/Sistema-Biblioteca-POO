#include <iostream>
#include <string>
#include "itemReserva.h"
#include "Livro.h"
using namespace std;

itemReserva::itemReserva(int reservaId, int nroDoltem, int dataDeRetirada, Livro& livro)
    : reservaId(reservaId), nroDoltem(nroDoltem), dataDeRetirada(dataDeRetirada), livro(livro) {}

int itemReserva::getReservaId() const{ return reservaId; }
int itemReserva::getNroDoltem() const{ return nroDoltem; }
int itemReserva::getDataDeRetirada() const{ return dataDeRetirada;}
Livro itemReserva::getLivro() const{ return livro; }
void itemReserva::setReservaId(const int reservaId){ this->reservaId = reservaId;}
void itemReserva::setNroDoltem(const int nroDoltem){ this->nroDoltem = nroDoltem;}
void itemReserva::setDataDeRetirada(const int dataDeRetirada){ this->dataDeRetirada = dataDeRetirada;}
void itemReserva::setLivro(const Livro& livro){ this->livro = livro;}

void itemReserva::exibe() const {
    cout << "Nro do Item: " << nroDoltem << "\nData de Retirada: " << dataDeRetirada << "\nLivro: ";
    livro.exibe();
}