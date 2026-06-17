#ifndef EXEMPLARLIVRO_H
#define EXEMPLARLIVRO_H
#include "statusemprestimo.h"
#include "localizacaoprateleira.h"

class ExemplarLivro{
    public:
        ExemplarLivro(int nroDoExemplar, StatusEmprestimo status, LocalizacaoPrateleira localizacao);
        ExemplarLivro();
        
        int getNroDoExemplar() const;
        StatusEmprestimo getStatus() const;
        LocalizacaoPrateleira getLocalizacao() const;

        void setNroDoExemplar(const int nroDoExemplar);
        void setStatus(const StatusEmprestimo status);
        void setLocalizacao(const LocalizacaoPrateleira localizacao);

        void exibe() const;
        bool operator==(const ExemplarLivro& outro) const;

    private:
        int nroDoExemplar;
        StatusEmprestimo status;
        LocalizacaoPrateleira localizacao;
    };

#endif