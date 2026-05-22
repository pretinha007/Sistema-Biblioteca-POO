#include "ItemEmprestimo.h"
#include <iostream>
using namespace std;

ItemEmprestimo::ItemEmprestimo(int dataParaDevolucao, int dataQueFoiDevolvido) : dataParaDevolucao(dataParaDevolucao), dataQueFoiDevolvido(dataQueFoiDevolvido){}

int ItemEmprestimo::getDataParaDevolucao() const{
    return dataParaDevolucao;
}

int ItemEmprestimo::getDataQueFoiDevolvido() const{
    return dataQueFoiDevolvido;
}

void ItemEmprestimo::setDataParaDevolucao(const int dataParaDevolucao){
    this->dataParaDevolucao = dataParaDevolucao;
}

void ItemEmprestimo::setDataQueFoiDevolvido(const int dataQueFoiDevolvido){
    this->dataQueFoiDevolvido = dataQueFoiDevolvido;
}

void ItemEmprestimo::exibe() const{
    cout << "Data para Devolucao: " << dataParaDevolucao << "\nData que Foi Devolvido: " << dataQueFoiDevolvido << endl;
}