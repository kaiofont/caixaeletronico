Caixa Eletrônico – Avaliação 3 de LP1
Aluno: Kaio César
Final Matricula: 060
Projeto desenvolvido em C++ para a Avaliação 3 da disciplina de Linguagem de Programação 1, com o objetivo de simular um caixa eletrônico utilizando Programação Orientada a Objetos.

Arquivos do projeto (8):
- conta.h e conta.cpp: classe Conta.
- corrente.h e corrente.cpp: classe ContaCorrente.
- poupanca.h e poupanca.cpp: classe ContaPoupanca.
- main.cpp: menu e execução do programa.
- README.md: informações do projeto.


Principais funções:
- depositar(): realiza depósitos.
- sacar(): realiza saques.
- consultarSaldo(): consulta o saldo.
- exibirDados(): mostra os dados da conta.
- aplicarJuros(): aplica juros na poupança.
- exibirHistorico(): mostra as transações.
- buscarConta(): procura uma conta pelo número.
- exibirMenu(): apresenta as opções do sistema.


Diagrama de classes:
             Conta
        (Classe Abstrata)
                |
        -----------------
        |               |
   ContaCorrente   ContaPoupanca
        |               |
 limiteCheque       taxaJuros
 especial
        |               |
      sacar()         sacar()
   exibirDados()   exibirDados()
                        |
                  aplicarJuros() 

                  

(Ver diagrama de classes no formato de código).
