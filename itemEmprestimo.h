#ifndef ITEMEMPRESTIMO_H
#define ITEMEMPRESTIMO_H
#include "livro.h"
#include "exemplarlivro.h"
#include "data.h"

class ItemEmprestimo{
    public:
        ItemEmprestimo(Data dataPrevistaDevolucao, Data dataDevolvido, Livro livro, ExemplarLivro exemplar);

        Data getDataPrevistaDevolucao() const;
        Data getDataDevolvido() const;
        Livro getLivro() const;
        ExemplarLivro getExemplarLivro() const;

        void setDataPrevistaDevolucao(const Data dataPrevistaDevolucao);
        void setDataDevolvido(const Data dataDevolvido);
        void setLivro(const Livro livro);
        void setExemplarLivro(const ExemplarLivro exemplar);

        void exibe() const;

    private:
        Data dataPrevistaDevolucao;
        Data dataDevolvido;
        Livro livro;
        ExemplarLivro exemplar;
};

#endif