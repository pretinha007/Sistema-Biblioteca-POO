#ifndef GERENCIADOR_H
#define GERENCIADOR_H
#include "repositorio.h"
#include "usuario.h"

class GerenciadorDeUsuarios{
    public:
        GerenciadorDeUsuarios(Repositorio<Usuario>& repoUsuarios);

        Repositorio<Usuario>& getRepoUsuarios();

        void setRepoUsuarios(const Repositorio<Usuario>& repoUsuarios);

        void cadastrarUsuario();

        void editarUsuario();

        void removerUsuario();

    private:
        Repositorio<Usuario>& repoUsuarios;
};

#endif
