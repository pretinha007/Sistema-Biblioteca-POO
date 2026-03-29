#include <iostream>
#include <string>
#include <vector>
#include "livro.h"

using namespace std;

//Construtor livros
Livro::Livro(string titulo, string autor, string genero, int identificador, int numeroPaginas) {
    this->titulo = titulo;
    this->autor = autor;
    this->genero = genero;
    this->identificador = identificador;
    this->numeroPaginas = numeroPaginas;
    this->disponivel = true;
    this->ativo = true;
}

//Getters Livros
string Livro::getAutor() { return autor; }
string Livro::getGenero() { return genero; }
int Livro::getIdentificador() { return identificador; }
int Livro::getNumeroPaginas() { return numeroPaginas; }
string Livro::getTitulo() { return titulo; }
bool Livro::getDisponivel() { return disponivel; }
bool Livro::getAtivo() { return ativo; }

//Setters Livros
void Livro::setAutor(string autor) { this->autor = autor; }
void Livro::setGenero(string genero) { this->genero = genero; }
void Livro::setIdentificador(int idLivro) { this->identificador = idLivro; }
void Livro::setNumeroPaginas(int numeroPaginas) { this->numeroPaginas = numeroPaginas; }
void Livro::setTitulo(string titulo) { this->titulo = titulo; }
void Livro::setDisponivel(bool status) { this->disponivel = status; }
void Livro::setAtivo(bool status) { this->ativo = status; }

//Imprimir livros
void Livro::imprimirLivros() {
    if (ativo) {
        cout << "Título: " << titulo << endl;
        cout << "Autor: " << autor << endl;
        cout << "Gênero: " << genero << endl;
        cout << "Número de páginas: " << numeroPaginas << endl;
        cout << "Identificador: " << identificador << endl;
        cout << "Disponível: " << (disponivel ? "Sim" : "Não") << endl;
    } else {
        cout << "Livro (ID: " << identificador << ") removido do acervo." << endl;
    }
}
