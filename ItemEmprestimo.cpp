#include <iostream>
#include <string>
#include <vector>
#include "ItemEmprestimo.h"

//Contrutor ItemImprestimo
ItemEmprestimo::ItemEmprestimo(int idLivro) {
    this->idLivro = idLivro;
    this->multaAplicada = 0.0;
    this->dataDevolucaoEfetiva = "Pendente";
}

//Gets ItemEmprestimo
int ItemEmprestimo::getIdLivro() { return idLivro; }
string ItemEmprestimo::getDataDevolucaoEfetiva() { return dataDevolucaoEfetiva; }
double ItemEmprestimo::getMultaAplicada() { return multaAplicada; }
string ItemEmprestimo::getObservacao() { return observacao; }

//Sets itemEmprestimo
void ItemEmprestimo::setDataDevolucaoEfetiva(string data) { this->dataDevolucaoEfetiva = data; }
void ItemEmprestimo::setMultaAplicada(double valor) { this->multaAplicada = valor; }
void ItemEmprestimo::setObservacao(string obs) { this->observacao = obs; }

//Imprimir ItemEmprestimo
void ItemEmprestimo::imprimirItemEmprestimo() {
    cout << "ID Livro do Item: " << idLivro << endl;
    cout << "Data Devolução Real: " << dataDevolucaoEfetiva << endl;
    cout << "Multa do Item: " << multaAplicada << endl;
    cout << "Observação: " << observacao << endl;
}
