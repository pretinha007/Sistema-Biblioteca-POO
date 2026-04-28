#include <iostream>
#include <string>
#include "itemReserva.h"
#include "livro.h"
using namespace std;


using namespace std;

itemReserva::itemReserva(int nroDoltem, int dataDeRetirada, Livro& livro) : nroDoltem(nroDoltem), dataDeRetirada(dataDeRetirada), livro(livro) {}

int itemReserva::getNroDoltem() const{
    return nroDoltem;
}

int itemReserva::getDataDeRetirada() const{
    return dataDeRetirada;
}

Livro itemReserva::getLivro() const{
    return livro;
}

void itemReserva::setNroDoltem(const int nroDoltem){
    this->nroDoltem = nroDoltem;
}

void itemReserva::setDataDeRetirada(const int dataDeRetirada){
    this->dataDeRetirada = dataDeRetirada;
}

void itemReserva::setLivro(const Livro& livro){
    this->livro = livro;
}

void itemReserva::exibe() const {
    cout << "Nro do Item: " << nroDoltem << "\nData de Retirada: " << dataDeRetirada << "\nLivro: ";
    livro.exibe();
}