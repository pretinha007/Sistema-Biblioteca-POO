#ifndef EMPRESTIMO_H
#define EMPRESTIMO_H

#include <string>
#include <vector>
#include <iostream>
#include "ItemEmprestimo.h"

using namespace std;

class Emprestimo {
public:
    // Construtor
    Emprestimo(int idEmprestimo, int idUsuario, string dataInicio, string datadev);

    // Gets
    int getIdEmprestimo();
    int getIdUsuario();
    string getDataInicio();
    string getDataDevolucaoPrevista();
    bool getAtivo();

    // Sets
    void setDataDevolucaoPrevista(string novaDataDevolucao);
    void setAtivo(bool status);

    // Métodos
    void finalizarEmprestimo();
    void imprimirDetalhesEmprestimo();
    void adicionarItem(ItemEmprestimo novoItem);

private:
    int idEmprestimo;
    int idUsuario;
    vector<ItemEmprestimo> itens;
    string dataInicio;
    string dataDevolucaoPrevista;
    bool ativo;
};

#endif
