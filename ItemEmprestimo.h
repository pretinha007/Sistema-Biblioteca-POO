#ifndef ITEMEMPRESTIMO_H
#define ITEMEMPRESTIMO_H

#include <string>
#include <iostream>

using namespace std;

class ItemEmprestimo {
public:
    //Construtor
    ItemEmprestimo(int idLivro);

    //Gets
    int getIdLivro();
    string getDataDevolucaoEfetiva();
    double getMultaAplicada();
    string getObservacao();

    //Sets
    void setDataDevolucaoEfetiva(string data);
    void setMultaAplicada(double valor);
    void setObservacao(string obs);

    void imprimirItemEmprestimo();

private:
    int idLivro;
    string dataDevolucaoEfetiva;
    double multaAplicada;
    string observacao;
};

#endif
