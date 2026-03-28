#include <string>
#include <iostream>
#include "livro.h"

using namespace std;

//Construtor
Livro::Livro(string titulo, string autor, int identificador, int numeroPaginas){
    this->titulo = titulo;
    this->autor = autor;
    this->identificador = identificador;
    this->numeroPaginas = numeroPaginas;
}

//Getters
string Livro::getAutor(){
    return autor;
}

int Livro::getIdentificador(){
    return identificador;
}

int Livro::getNumeroPaginas(){
    return numeroPaginas;
}

string Livro::getTitulo(){
    return titulo;
}

//Setters
string Livro::setAutor(){
    this->autor = autor;
}

int Livro::setIdentificador(){
    this->identificador = identificador;
}

int Livro::setNumeroPaginas(){
    this->numeroPaginas = numeroPaginas;
}

string Livro::setTitulo(){
    this->titulo = titulo;

}

//Impressão
void Livro::imprimir(){
    cout << "Título: "<< titulo << endl ;
    
    cout << "Autor: "<< autor << endl ;
    
    cout << "Número de páginas: "<< numeroPaginas << endl ;
    
    cout << "Identificador: "<< identificador << endl ;
}