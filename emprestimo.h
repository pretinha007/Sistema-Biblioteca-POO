#ifndef EMPRESTIMO_H
#define EMPRESTIMO_H
#include <vector>;
#include "itemEmprestimo.h"
#include "statusemprestimo.h"
#include "usuario.h"
#include "data.h"
using std::vector;

class Emprestimo{
    public:
        Emprestimo(int codigo, Usuario usuario, Data dataDeRetirada, Data dataPrevistaDevolucao, Data dataDevolucao, StatusEmprestimo status, vector<ItemEmprestimo>& itensEmprestimo);

        int getCodigo() const;
        Usuario getUsuario() const;
        Data getDataRetirada() const;
        Data getDataPrevistaDevolucao() const;
        Data getDataDevolucao() const;
        StatusEmprestimo getStatus() const;
        vector<ItemEmprestimo> getItensEmprestimo () const;

        void setCodigo(const int codigo);
        void setUsuario(const Usuario usuario);
        void setDataRetirada(const Data dataRetirada);
        void setDataPrevistaDevolucao(const Data dataPrevistaDevolucao);
        void setDataDevolucao(const Data dataDevolucao);
        void setStatus(const StatusEmprestimo status);
        void setItensEmprestimo(const vector<ItemEmprestimo> itensEmprestimo);

        void exibe() const;

    private:
        int codigo;
        Usuario usuario;
        Data dataRetirada;
        Data dataPrevistaDevolucao;
        Data dataDevolucao;
        StatusEmprestimo status;
        vector<ItemEmprestimo> itensEmprestimo;
};

#endif