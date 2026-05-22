# Sistema-de-pedidos-POO

Sistema de Biblioteca em C++ orientado a objetos, desenvolvido como trabalho de POO. O projeto modela reserva e empréstimo de livros com suporte a exemplares físicos, usuários (aluno e professor), acervo e editoras.

## Funcionalidades

- Cadastro de livros com múltiplos exemplares (`Livro`, `ExemplarLivro`)
- Gerenciamento de acervo e remoção de livros (`Acervo`)
- Registro de reservas de livros (`Reserva`, `itemReserva`)
- Empréstimos com vínculo a exemplar disponível e devolução (`Emprestimo`, `GerenciadorDeEmprestimos`)
- Usuário polimórfico com `Aluno` e `Professor` herdam de `Usuario`
- Controle de status de usuário e empréstimo via enums (`StatusUsuario`, `StatusEmprestimo`)

## Estrutura principal

Arquivos relevantes:

- `main.cpp` - exemplo de fluxo de reserva, empréstimo, devolução e remoção de livro
- `Livro.h` / `Livro.cpp` - define livros e gerenciamento de exemplares
- `Acervo.h` / `Acervo.cpp` - catálogo de livros e busca por disponibilidade
- `Emprestimo.h` / `Emprestimo.cpp` - modela empréstimos com exemplar associado
- `Reserva.h` / `Reserva.cpp` - modela reservas de livros pelos usuários
- `gerenciadorEmprestimo.h` / `gerenciadorEmprestimo.cpp` - coordena reservas, empréstimos e devoluções
- `Usuario.h`, `Aluno.h`, `Professor.h` - modelo de usuário e especializações
- `ExemplarLivro.h` / `ExemplarLivro.cpp` - representa cada exemplar físico de um livro
- `itemReserva.h` / `itemReserva.cpp` - item de reserva vinculado a um livro

## Compilação

Use o `g++` com padrão C++17:

```bash
cd /home/pretinhanyx/Documentos/GitHub/Sistema-de-pedidos-POO
g++ -std=c++17 *.cpp -o programa_test
```

## Execução

```bash
./programa_test
```

## Observações

- Este projeto é focado em lógica de domínio; não possui interface gráfica.
- A implementação atual inclui o fluxo básico de reservas, empréstimos diretos e conversão de reserva em empréstimo com exemplar disponível.
- Para estender: adicionar persistência em arquivo, tratar datas reais e gerenciar múltiplos usuários e reservas em um sistema interativo.
