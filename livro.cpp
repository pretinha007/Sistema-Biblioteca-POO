#include <string>
#include <iostream>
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

// Gets emprestimos
int getIdEmprestimo();
int getIdUsuario();
int getIdLivro();
string getDataInicio();
string getDataDevolucaoPrevista();
bool getAtivo();

//Setters Livros
void Livro::setAutor(string autor){
    this->autor = autor;
}

void Livro::setIdentificador(int idLivro){
    this->identificador = identificador;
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

//Impressão
void Livro::imprimir(){
    cout << "Título: "<< titulo << endl ;
    cout << "Autor: "<< autor << endl ;
    cout << "Número de páginas: "<< numeroPaginas << endl ;
    cout << "Identificador: "<< identificador << endl ;
    cout << "Disponível: " << (disponivel ? "Sim" : "Não") << endl;
}