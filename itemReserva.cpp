#include <iostream>
#include <string>
#include "itemReserva.h"
#include "exemplarlivro.h"
#include "livro.h"
#include "data.h"
using std::string;
using std::cout;
using std::endl;

ItemReserva::ItemReserva(int numItem, Data dataRetirada, Livro& livro, ExemplarLivro& exemplar) 
    : numItem(numItem), dataRetirada(dataRetirada), livro(livro), exemplar(exemplar){} 

int ItemReserva::getNumItem() const{ return numItem;} 
Data ItemReserva::getDataRetirada() const{ return dataRetirada; }
ExemplarLivro& ItemReserva::getExemplarLivro(){ return exemplar; }
ExemplarLivro ItemReserva::getExemplarLivro() const { return exemplar; }
Livro ItemReserva::getLivro() const{ return livro; }

void ItemReserva::setNumItem(const int numItem){ this->numItem = numItem; } 
void ItemReserva::setDataRetirada(const Data dataRetirada){ this->dataRetirada = dataRetirada; }
void ItemReserva::setExemplarLivro(const ExemplarLivro& exemplar){ this->exemplar = exemplar; }
void ItemReserva::setLivro(const Livro& livro){ this->livro = livro;}

void ItemReserva::exibe() const {
    cout << "Livro: ";
         livro.getTitulo();
    cout << "\nNumero do item: " << numItem << 
         "\nData de retirada: ";
         dataRetirada.exibe(); 
    cout << "\nExemplar: ";
         exemplar.getNroDoExemplar();
}