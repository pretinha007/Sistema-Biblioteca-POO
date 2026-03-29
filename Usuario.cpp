#include <iostream>
#include <string>
#include <vector>
#include "Usuario.h"

//Construtor usuario
Usuario::Usuario(int idUsuario, string nome, string email) {
    this->idUsuario = idUsuario;
    this->nome = nome;
    this->email = email;
    this->multaAcumulada = 0.0;
}

//Gets Usuarios
int Usuario::getIdUsuario() { return idUsuario; }
string Usuario::getNome() { return nome; }
string Usuario::getEmail() { return email; }
double Usuario::getMulta() { return multaAcumulada; }

//Sets usuario
void Usuario::setNome(string nome) { this->nome = nome; }
void Usuario::setEmail(string email) { this->email = email; }
void Usuario::setMulta(double multa) { this->multaAcumulada = multa; }

//Metodos Usuario
bool Usuario::temPendencias() {
    return multaAcumulada > 0;
}

bool Usuario::podePegarLivro() {
    return (idlivroemprestado.size() < 4 && multaAcumulada == 0);
}

void Usuario::adicionarLivro(int idLivro) {
    if (podePegarLivro()) {
        idlivroemprestado.push_back(idLivro);
    }
}

void Usuario::removerLivro(int idLivro) {
    for (int i = 0; i < idlivroemprestado.size(); i++) {
        if (idlivroemprestado[i] == idLivro) {
            idlivroemprestado.erase(idlivroemprestado.begin() + i);
            return;
        }
    }
}

void Usuario::aplicarMulta(double valor) { multaAcumulada = multaAcumulada + valor; }
void Usuario::pagarMulta(double valor) { multaAcumulada = multaAcumulada - valor; }
void Usuario::registrarEmprestimo(int idLivro) { adicionarLivro(idLivro); }
void Usuario::registrarDevolucao(int idLivro) { removerLivro(idLivro); }

//Imprimir Usuario
void Usuario::exibirRelatorio() {
    cout << "Nome: " << nome << endl;
    cout << "ID Usuário: " << idUsuario << endl;
    cout << "E-mail: " << email << endl;
    cout << "Multa Acumulada: " << multaAcumulada << endl;
    cout << "Livros Emprestados: " << idlivroemprestado.size() << endl;
}
