#ifndef SISTEMABIBLIIOTECA_H
#define SISTEMABIBLIIOTECA_H
#include "gerenciadordelivros.h"
#include "gerenciadordeemprestimos.h"
#include "gerenciadordeusuarios.h"
#include "data.h"

class SistemaBiblioteca{    
    public:
        SistemaBiblioteca(GerenciadorDeLivros& gerenciadorLivros, GerenciadorDeEmprestimos& gerenciadorEmprestimos, GerenciadorDeUsuarios& gerenciadorUsuarios);
        void exibirMenu();
        void menuCadastros();
        void menuEmprestimos();
        void menuConsultas();

    private:
        GerenciadorDeLivros& gerenciadorLivros;
        GerenciadorDeEmprestimos& gerenciadorEmprestimos;
        GerenciadorDeUsuarios& gerenciadorUsuarios;
};

#endif