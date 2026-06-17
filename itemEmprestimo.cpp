#include "itememprestimo.h"
#include "livro.h"
#include "exemplarLivro.h"
#include "data.h"
#include <iostream>
using std::cout;
using std::endl;

ItemEmprestimo::ItemEmprestimo(Data dataPrevistaDevolucao, Data dataDevolvido, Livro livro, ExemplarLivro exemplar) : dataPrevistaDevolucao(dataPrevistaDevolucao), dataDevolvido(dataDevolvido), livro(livro), exemplar(exemplar){}

Data ItemEmprestimo::getDataPrevistaDevolucao() const{
    return dataPrevistaDevolucao;
}

Data ItemEmprestimo::getDataDevolvido() const{
    return dataDevolvido;
}

Livro ItemEmprestimo::getLivro() const{
    return livro;
}

ExemplarLivro ItemEmprestimo::getExemplarLivro() const{
    return exemplar;
}

void ItemEmprestimo::setDataPrevistaDevolucao(const Data dataPrevistaDevolucao){
    this->dataPrevistaDevolucao = dataPrevistaDevolucao;
}

void ItemEmprestimo::setDataDevolvido(const Data dataDevolvido){
    this->dataDevolvido = dataDevolvido;
}

void ItemEmprestimo::setLivro(const Livro livro){
    this->livro = livro;
}

void ItemEmprestimo::setExemplarLivro(const ExemplarLivro exemplar){
    this->exemplar = exemplar;
}

void ItemEmprestimo::exibe() const{
    cout << "Data para devolucao: ";
         dataPrevistaDevolucao.exibe();
    cout << "\nData que foi devolvido: ";
         dataDevolvido.exibe();
    cout << "\nLivro: ";
         livro.getTitulo();
    cout << "\nExemplar: ";
         exemplar.getNroDoExemplar();
}