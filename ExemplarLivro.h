#ifndef EXEMPLARLIVRO_H
#define EXEMPLARLIVRO_H
#include <string>
using namespace std;
#include "StatusEmprestimo.h"

class ExemplarLivro{
    public:
        ExemplarLivro(int nroDoExemplar, StatusEmprestimo status);

        int getNroDoExemplar() const;
        StatusEmprestimo getStatus() const;

        void setNroDoExemplar(const int nroDoExemplar);
        void setStatus(const StatusEmprestimo status);

        void exibe() const;

    private:
        int nroDoExemplar;
        StatusEmprestimo status;
    };

#endif