#include "conta.h"

#include <iostream>
#include <iomanip>
#include <sstream>

using namespace std;

void Conta::depositar(double valor) {
    if (valor > 0) {
        saldo += valor;

        ostringstream registro;
        registro << fixed << setprecision(2) << "Deposito de R$" << valor;
        historicoOperacoes.push_back(registro.str());

        cout << "Deposito de R$" << valor << " realizado!\n";
    } else {
        cout << "Valor invalido.\n";
    }
}

double Conta::consultarSaldo() const {
    return saldo;
}

void Conta::exibirDados() const {
    cout << "Numero: " << numero << "\n";
    cout << "Titular: " << titular << "\n";
    cout << "Saldo: R$" << saldo << "\n";
}

void Conta::exibirHistorico() const {
    cout << "\n===== HISTORICO DE TRANSACOES =====\n";

    if (historicoOperacoes.empty()) {
        cout << "Nenhuma transacao registrada.\n";
        return;
    }

    for (const string& operacao : historicoOperacoes) {
        cout << "- " << operacao << "\n";
    }
}
