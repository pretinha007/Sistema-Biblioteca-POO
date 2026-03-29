#include <iostream>
#include <string>
#include "Livro.h"

using namespace std;

int main() {
    // Instanciando os livrosforma estática e printnado 
    Livro livro1("A Culpa e das Estrelas", "John Green", "romance jovem", 1, 288);
    Livro livro2("Cidas de Papel", "John Green", "romance jovem", 2, 304);

    cout << "--- LIVROS INSTANCIADOS ---" << endl;
    livro1.imprimirLivros();
    cout << endl;
    livro2.imprimirLivros();

    // Instanciando os livrosforma dinamica e printnado 
    Livro* livro3 = new Livro("Sol da Meia-Noite", "Stephenie Meyer", "fantasia e romance", 3, 736);
    Livro* livro4 = new Livro("Jogos Vorazes", "Suzanne Collins", "aventura", 4, 400);

    cout << "--- LIVROS INSTANCIADOS DINAMICAMENTE ---" << endl;
    livro3->imprimirLivros();
    cout << endl;
    livro4->imprimirLivros();

    delete livro3;
    delete livro4;

    return 0;
}
