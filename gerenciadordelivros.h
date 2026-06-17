#ifndef GERENCIADORDELIVROS_H
#define GERENCIADORDELIVROS_H
#include <vector>
#include "livro.h"
#include "editora.h"
#include "autor.h"
#include "endereco.h"
#include "repositorio.h"
using std::vector;

class GerenciadorDeLivros{
    public:
        GerenciadorDeLivros(Repositorio<Livro>& repoLivros, Repositorio<Editora>& repoEditoras, Repositorio<Autor>& repoAutores);

        Repositorio<Livro>& getLivros();
        Repositorio<Editora>& getRepoEditoras();
        Repositorio<Autor>& getRepoAutores();

        void setLivros(Repositorio<Livro>& repoLivros);        
        void setRepoEditoras(Repositorio<Editora>& repoEditoras);
        void setRepoAutores(Repositorio<Autor>& repoAutores);

        void cadastrarLivro();
        void cadastrarEditora();
        void cadastrarAutor();

        void editarLivro();
        void editarEditora();
        void editarAutor();

        void removerLivro();
        void removerEditora();
        void removerAutor();
        
        void exibe() const;

    private:
        Repositorio<Livro>& repoLivros;
        Repositorio<Editora>& repoEditoras;
        Repositorio<Autor>& repoAutores;
};

#endif