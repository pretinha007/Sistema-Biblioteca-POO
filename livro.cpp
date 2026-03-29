#include <string>
#include <iostream>
#include <vector>
#include "livro.h"

using namespace std;

//Construtor livros
Livro::Livro(string titulo, string autor, int identificador, int numeroPaginas){
    this->titulo = titulo;
    this->autor = autor;
    this->identificador = identificador;
    this->numeroPaginas = numeroPaginas;
    this->disponivel = true;
}

//Construtor usuario
Usuario::Usuario(int idUsuario, string nome, string email) {
    this->idUsuario = idUsuario;
    this->nome = nome;
    this->email = email;
    this->multaAcumulada = 0.0;
}

//Construtor ItemImprestimo
ItemEmprestimo::ItemEmprestimo(int idLivro) {
    this->idLivro = idLivro;
    this->multaAplicada = 0.0;
    this->dataDevolucaoEfetiva = "Pendente";
}

//Construtor Emprestimo
Emprestimo::Emprestimo(int idEmprestimo, int idUsuario, string dataInicio, string datadev) {
    this->idEmprestimo = idEmprestimo;
    this->idUsuario = idUsuario;
    this->dataInicio = dataInicio;
    this->dataDevolucaoPrevista = datadev;
    this->ativo = true;
}
//----------------------------------------------------------------------------------------------

//Getters Livros
string Livro::getAutor(){ return autor; }
int Livro::getIdentificador(){ return identificador; }
int Livro::getNumeroPaginas(){ return numeroPaginas; }
string Livro::getTitulo(){ return titulo; }
bool Livro::getDisponivel(){ return disponivel; }

//Gets Usuarios
int Usuario::getIdUsuario() { return idUsuario; }
string Usuario::getNome() { return nome; }
string Usuario::getEmail() { return email; }
double Usuario::getMulta() { return multaAcumulada; }

//Gets ItemEmprestimo
int ItemEmprestimo::getIdLivro() { return idLivro; }
string ItemEmprestimo::getDataDevolucaoEfetiva() { return dataDevolucaoEfetiva; }
double ItemEmprestimo::getMultaAplicada() { return multaAplicada; }
string ItemEmprestimo::getObservacao() { return observacao; }

// Gets emprestimos
int Emprestimo::getIdEmprestimo() { return idEmprestimo; }
int Emprestimo::getIdUsuario() { return idUsuario; }
string Emprestimo::getDataInicio() { return dataInicio; }
string Emprestimo::getDataDevolucaoPrevista() { return dataDevolucaoPrevista; }
bool Emprestimo::getAtivo() { return ativo; }
//---------------------------------------------------------------------------------------------

//Setters Livros
void Livro::setAutor(string autor){
    this->autor = autor;
}

void Livro::setIdentificador(int idLivro){
    this->identificador = idLivro;
}

void Livro::setNumeroPaginas(int numeroPaginas){
    this->numeroPaginas = numeroPaginas;
}

void Livro::setTitulo(string titulo){
    this->titulo = titulo;
}

void Livro::setDisponivel(bool status){
    this->disponivel = status;
}

//Sets usuario
void Usuario::setNome(string nome) { this->nome = nome; }
void Usuario::setEmail(string email) { this->email = email; }
void Usuario::setMulta(double multa) { this->multaAcumulada = multa; }

//Sets itemEmprestimo
void ItemEmprestimo::setDataDevolucaoEfetiva(string data) { this->dataDevolucaoEfetiva = data; }
void ItemEmprestimo::setMultaAplicada(double valor) { this->multaAplicada = valor; }
void ItemEmprestimo::setObservacao(string obs) { this->observacao = obs; }

//Sets Emprestimo
void Emprestimo::setDataDevolucaoPrevista(string novaDataDevolucao) { this->dataDevolucaoPrevista = novaDataDevolucao; }
void Emprestimo::setAtivo(bool status) { this->ativo = status; }

//-------------------------------------------------------------------------------------------

//Metodos Usuario
bool Usuario::temPendencias() {
    if (multaAcumulada > 0) return true;
    else return false;
}

bool Usuario::podePegarLivro() {
    if (idlivroemprestado.size() < 4 && multaAcumulada == 0) return true;
    else return false;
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

void Usuario::aplicarMulta(double valor) {
    multaAcumulada = multaAcumulada + valor;
}

void Usuario::pagarMulta(double valor) {
    multaAcumulada = multaAcumulada - valor;
}

void Usuario::registrarEmprestimo(int idLivro) { adicionarLivro(idLivro); }
void Usuario::registrarDevolucao(int idLivro) { removerLivro(idLivro); }

//Metodos Emprestimo
void Emprestimo::finalizarEmprestimo() { this->ativo = false; }
void Emprestimo::adicionarItem(ItemEmprestimo novoItem) {
    itens.push_back(novoItem);
}

//--------------------------------------------------------------------------------------------------------

//Imprimir livros
void Livro::imprimirLivros(){
    cout << "Título: "<< titulo << endl ;
    cout << "Autor: "<< autor << endl ;
    cout << "Número de páginas: "<< numeroPaginas << endl ;
    cout << "Identificador: "<< identificador << endl ;
    cout << "Disponível: " << (disponivel ? "Sim" : "Não") << endl;
}

//Imprimir Usuario
void Usuario::exibirRelatorio() {
    cout << "Nome: " << nome << endl;
    cout << "ID Usuário: " << idUsuario << endl;
    cout << "E-mail: " << email << endl;
    cout << "Multa Acumulada: " << multaAcumulada << endl;
    cout << "Livros Emprestados: " << idlivroemprestado.size() << endl;
}

//Imprimir ItemEmprestimo
void ItemEmprestimo::imprimirItemEmprestimo() {
    cout << "ID Livro do Item: " << idLivro << endl;
    cout << "Data Devolução Real: " << dataDevolucaoEfetiva << endl;
    cout << "Multa do Item: " << multaAplicada << endl;
    cout << "Observação: " << observacao << endl;
}

//Imprimir Emprestimo
void Emprestimo::imprimirDetalhesEmprestimo() {
    cout << "ID Empréstimo: " << idEmprestimo << endl;
    cout << "ID Usuário: " << idUsuario << endl;
    cout << "Data Início: " << dataInicio << endl;
    cout << "Devolução Prevista: " << dataDevolucaoPrevista << endl;
    cout << "Status: " << (ativo ? "Ativo" : "Finalizado") << endl;
    cout << "Itens do Emprestimo:" << endl;
    for(int i = 0; i < itens.size(); i++) {
        cout << "  - ";
        itens[i].imprimirItemEmprestimo();
    }
}
