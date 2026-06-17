#include <iostream>
#include <string>
#include "itemReserva.h"
#include "exemplarLivro.h"
#include "livro.h"
#include "data.h"
using std::string;
using std::cout;
using std::endl;

ItemReserva::ItemReserva(int numltem, Data dataRetirada,  Livro& livro, ExemplarLivro& exemplar) : numltem(numltem), dataRetirada(dataRetirada), livro(livro), exemplar(exemplar){}

int ItemReserva::getNumltem() const{
    return numltem;
}

Data ItemReserva::getDataRetirada() const{
    return dataRetirada;
}

ExemplarLivro& ItemReserva::getExemplarLivro(){
    return exemplar;
}

ExemplarLivro ItemReserva::getExemplarLivro() const {
    return exemplar;
}

Livro ItemReserva::getLivro() const{
    return livro;
}

void ItemReserva::setNumltem(const int numltem){
    this->numltem = numltem;
}

void ItemReserva::setDataRetirada(const Data dataRetirada){
    this->dataRetirada = dataRetirada;
}

void ItemReserva::setExemplarLivro(const ExemplarLivro& exemplar){
    this->exemplar = exemplar;
}

void ItemReserva::setLivro(const Livro& livro){
    this->livro = livro;
}

void ItemReserva::exibe() const {
    cout << "Livro: ";
         livro.getTitulo();
    cout << "\nNumero do item: " << numltem << 
         "\nData de retirada: ";
         dataRetirada.exibe(); 
    cout << "\nExemplar: ";
         exemplar.getNroDoExemplar();
}