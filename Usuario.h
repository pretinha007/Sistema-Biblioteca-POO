#ifndef USUARIO_H
#define USUARIO_H

#include <string>
#include <vector>
#include <iostream>

using namespace std;

class Usuario {
public:
    //Construtor
    Usuario(int idUsuario, string nome, string email);

    // Gets
    int getIdUsuario();
    string getNome();
    string getEmail();
    double getMulta();

    // Sets
    void setNome(string nome);
    void setEmail(string email);
    void setMulta(double multa);

    //metodos verificação
    bool temPendencias();
    void registrarEmprestimo(int idLivro);
    void registrarDevolucao(int idLivro);

    // Metodo para financeiro
    void aplicarMulta(double valor);
    void pagarMulta(double valor);

    // Exibição e Controle
    void exibirRelatorio();
    void adicionarLivro(int idLivro);
    void removerLivro(int idLivro);
    bool podePegarLivro();

private:
    int idUsuario;
    string nome;
    string email;
    double multaAcumulada;
    vector<int> idlivroemprestado;
    int limiteLivros = 4;
};

#endif
