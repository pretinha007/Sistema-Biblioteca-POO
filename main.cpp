#include <iostream>
#include <string>
#include "Livro.h"

using namespace std;

int main() {
    // 1. Instanciando os livros de forma estática
    Livro livro1("A Culpa e das Estrelas", "John Green", "romance jovem", 1, 288);
    Livro livro2("Cidades de Papel", "John Green", "romance jovem", 2, 304);

    livro1.setGenero("Drama"); // Alterando Genero usando set
    cout << "Lendo via Get: " << livro1.getTitulo() << " - Genero: " << livro1.getGenero() << endl;

    cout << "\n--- EXIBINDO LIVROS DE FORMA ESTÁTICA ---" << endl;
    livro1.imprimirLivros();
    cout << endl;
    livro2.imprimirLivros();

    // 2. Instanciando os livros de forma dinâmica
    Livro* livro3 = new Livro("Sol da Meia-Noite", "Stephenie Meyer", "fantasia e romance", 3, 736);
    Livro* livro4 = new Livro("Jogos Vorazes", "Suzanne Collins", "aventura", 4, 400);

 
    livro3->setNumeroPaginas(800); // alterando numero de paginas usando set
    cout << "\nLendo via Get: " << livro3->getTitulo() << " - Paginas: " << livro3->getNumeroPaginas() << endl;

    cout << "\n--- EXIBINDO LIVROS DE FORMA DINÂMICA ---" << endl;
    livro3->imprimirLivros(); 
    cout << endl;
    livro4->imprimirLivros();

    //Exclundo o 2 livro usando o getAtivo
    cout << "\n--- EXCLUINDO LIVRO: " << livro2.getTitulo() << " ---" << endl;
    livro2.setAtivo(false); 

    // Verificando a exclusão
    livro2.imprimirLivros();

    livro3->setNumeroPaginas(736); // consertando o numero de paginas
    cout << "\n Corrigido: " << livro3->getTitulo() << " - Paginas: " << livro3->getNumeroPaginas() << endl;


    // Liberando memória dos objetos dinâmicos
    delete livro3;
    delete livro4;

    return 0;
}