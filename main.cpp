#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
#include <limits>

#include "conta.h"
#include "corrente.h"
#include "poupanca.h"

using namespace std;

Conta* buscarConta(const vector<Conta*>& contas, const string& numero) {
    for (Conta* contaAtual : contas) {
        if (contaAtual->getNumero() == numero) {
            return contaAtual;
        }
    }

    return nullptr;
}

void exibirMenu() {
    cout << "\n===== CAIXA ELETRONICO =====\n";
    cout << "1 - Cadastrar conta corrente\n";
    cout << "2 - Cadastrar conta poupanca\n";
    cout << "3 - Depositar\n";
    cout << "4 - Sacar\n";
    cout << "5 - Consultar saldo\n";
    cout << "6 - Aplicar juros (poupanca)\n";
    cout << "7 - Exibir dados da conta\n";
    cout << "8 - Exibir historico de transacoes\n";
    cout << "0 - Sair\n";
    cout << "Opcao: ";
}

int main() {
    vector<Conta*> contas;
    int opcao;

    cout << fixed << setprecision(2);

    do {
        exibirMenu();
        cin >> opcao;

        string numero;
        string titular;
        double valor;
        Conta* contaAtual = nullptr;

        switch (opcao) {
        case 1: {
            double limiteChequeEspecial;

            cout << "Numero da conta: ";
            cin >> numero;

            if (buscarConta(contas, numero) != nullptr) {
                cout << "Ja existe uma conta com esse numero.\n";
                break;
            }

            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Titular: ";
            getline(cin, titular);

            cout << "Saldo inicial: ";
            cin >> valor;

            cout << "Limite de Cheque Especial: ";
            cin >> limiteChequeEspecial;

            if (valor < 0 || limiteChequeEspecial < 0) {
                cout << "Saldo inicial e limite nao podem ser negativos.\n";
                break;
            }

            contas.push_back(new ContaCorrente(
                numero, titular, valor, limiteChequeEspecial
            ));
            cout << "Conta Corrente Cadastrada!\n";
            break;
        }

        case 2: {
            double taxaJuros;

            cout << "Numero da conta: ";
            cin >> numero;

            if (buscarConta(contas, numero) != nullptr) {
                cout << "Ja existe uma conta com esse numero.\n";
                break;
            }

            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Titular: ";
            getline(cin, titular);

            cout << "Saldo inicial: ";
            cin >> valor;

            cout << "Taxa de juros (%): ";
            cin >> taxaJuros;

            if (valor < 0 || taxaJuros < 0) {
                cout << "Saldo inicial e taxa de juros nao podem ser negativos.\n";
                break;
            }

            contas.push_back(new ContaPoupanca(
                numero, titular, valor, taxaJuros / 100
            ));
            cout << "Conta Poupanca Cadastrada!\n";
            break;
        }

        case 3:
            cout << "Informe o numero da conta: ";
            cin >> numero;

            contaAtual = buscarConta(contas, numero);
            if (contaAtual == nullptr) {
                cout << "Conta nao encontrada.\n";
            } else {
                cout << "Informe o valor do deposito: R$";
                cin >> valor;
                contaAtual->depositar(valor);
            }
            break;

        case 4:
            cout << "Informe o numero da conta: ";
            cin >> numero;

            contaAtual = buscarConta(contas, numero);
            if (contaAtual == nullptr) {
                cout << "Conta nao encontrada.\n";
            } else {
                cout << "Valor do saque: ";
                cin >> valor;
                contaAtual->sacar(valor);
            }
            break;

        case 5:
            cout << "Informe o numero da conta: ";
            cin >> numero;

            contaAtual = buscarConta(contas, numero);
            if (contaAtual == nullptr) {
                cout << "Conta nao encontrada.\n";
            } else {
                cout << "Saldo: R$" << contaAtual->consultarSaldo() << "\n";
            }
            break;

        case 6:
            cout << "Informe o numero da conta: ";
            cin >> numero;

            contaAtual = buscarConta(contas, numero);
            if (contaAtual == nullptr) {
                cout << "Conta nao encontrada.\n";
            } else {
                ContaPoupanca* contaPoupanca =
                    dynamic_cast<ContaPoupanca*>(contaAtual);

                if (contaPoupanca != nullptr) {
                    contaPoupanca->aplicarJuros();
                } else {
                    cout << "Juros so se aplicam a conta poupanca.\n";
                }
            }
            break;

        case 7:
            cout << "Informe o numero da conta: ";
            cin >> numero;

            contaAtual = buscarConta(contas, numero);
            if (contaAtual == nullptr) {
                cout << "Conta nao encontrada.\n";
            } else {
                contaAtual->exibirDados();
            }
            break;

        case 8:
            cout << "Informe o numero da conta: ";
            cin >> numero;

            contaAtual = buscarConta(contas, numero);
            if (contaAtual == nullptr) {
                cout << "Conta nao encontrada.\n";
            } else {
                contaAtual->exibirHistorico();
            }
            break;

        case 0:
            cout << "Encerrando...\n";
            break;

        default:
            cout << "Opcao invalida.\n";
        }
    } while (opcao != 0);

    for (Conta* contaAtual : contas) {
        delete contaAtual;
    }

    return 0;
}
