#ifndef LIVRO_H
#define LIVRO_H

#include <vector>
#include <string>
#include "Editora.h"
#include "Autor.h"
#include "ExemplarLivro.h"
using namespace std;

class Livro{
    public:
        Livro(int codigo, string titulo, int edicao, float preco, Editora& editora, int anoPublicacao, int quantidadeDeExemplares, int nroDiasPermitidoEmprestimo, vector<Autor>& autores, int statusAgora, int statusFuturo, int nroPaginas);

        int getCodigo() const;
        string getTitulo() const;
        int getEdicao() const;
        float getPreco() const;
        Editora getEditora() const;
        int getAnoPublicacao() const;
        int getQuantidadeDeExemplares() const;
        int getNroDiasPermitidoEmprestimo() const;
        vector<Autor> getAutores() const;
        int getStatusAgora() const;
        int getStatusFuturo() const;
        int getNroPaginas() const;

        void setCodigo(const int codigo);
        void setTitulo(const string titulo);
        void setEdicao(const int edicao);
        void setPreco(const float preco);
        void setEditora(const Editora& editora);
        void setAnoPublicacao(const int anoPublicacao);
        void setQuantidadeDeExemplares(const int quantidadeDeExemplares);
        void setNroDiasPermitidoEmprestimo(const int nroDiasPermitidoEmprestimo);
        void setAutores(const vector<Autor>& autores);
        void setStatusAgora(const int statusAgora);
        void setStatusFuturo(const int statusFuturo);
        void setNroPaginas(const int nroPaginas);

        bool estaDisponivel();
        void criarExemplares(int numero);
        ExemplarLivro getExemplarDisponivel();
        ExemplarLivro* buscarExemplarDisponivel();
        bool emprestarExemplarDisponivel();
        bool devolverExemplar(int nroDoExemplar);
        int getQuantidadeDeExemplaresDisponiveis() const;
        vector<ExemplarLivro> getExemplares() const;

        void exibe() const;

    private:
        int codigo;
        string titulo;
        int edicao;
        float preco;
        Editora editora;
        int anoPublicacao;
        int quantidadeDeExemplares;
        int nroDiasPermitidoEmprestimo;
        vector<Autor> autores;
        int statusAgora;
        int statusFuturo;
        int nroPaginas;
        vector<ExemplarLivro> exemplares;
};

#endif