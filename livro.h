#ifndef LIVRO_H
#define LIVRO_H
#include <vector>
#include <string>
#include "editora.h"
#include "autor.h"
#include "exemplarlivro.h"
#include "statusemprestimo.h"
using std::string;
using std::vector;


class Livro{
    public:
        Livro(int codigo, string titulo, int edicao, float preco, Editora& editora, int anoPublicacao, int quantidadeDeExemplares, int nroDiasPermitidoEmprestimo, vector<Autor>& autores, int nroPaginas);

        Livro();

        int getCodigo() const;
        string getTitulo() const;
        int getEdicao() const;
        float getPreco() const;
        Editora getEditora() const;
        int getAnoPublicacao() const;
        int getQuantidadeDeExemplares() const;
        int getNroDiasPermitidoEmprestimo() const;
        vector<Autor> getAutores() const;
        int getNroPaginas() const;

        void setCodigo(const int codigo);
        void setTitulo(const string titulo);
        void setEdicao(const int edicao);
        void setPreco(const float preco);
        void setEditora(const Editora& editora);
        void setAnoPublicacao(const int anoPublicacao);
        void setQuantidadeDeExemplares();
        void setNroDiasPermitidoEmprestimo(const int nroDiasPermitidoEmprestimo);
        void setAutores(const vector<Autor>& autores);
        void setNroPaginas(const int nroPaginas);

        bool estaDisponivel();
        void criarExemplares(int numero);
        ExemplarLivro& getExemplarDisponivel();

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
        int nroPaginas;
        vector<ExemplarLivro> exemplares;
};

#endif