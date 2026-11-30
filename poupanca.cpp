#include "poupanca.h"

#include <iostream>
#include <iomanip>
#include <sstream>

using namespace std;

void ContaPoupanca::aplicarJuros() {
    double rendimento = obterSaldoInterno() * taxaJuros;
    definirSaldoInterno(obterSaldoInterno() + rendimento);

    ostringstream registro;
    registro << fixed << setprecision(2) << "Juros de R$" << rendimento;
    registrarOperacao(registro.str());

    cout << "Juros de R$" << rendimento << " aplicados!\n";
}

bool ContaPoupanca::sacar(double valor) {
    if (valor > 0 && valor <= obterSaldoInterno()) {
        definirSaldoInterno(obterSaldoInterno() - valor);

        ostringstream registro;
        registro << fixed << setprecision(2) << "Saque de R$" << valor;
        registrarOperacao(registro.str());

        cout << "Saque de R$" << valor << " realizado!\n";
        return true;
    }

    cout << "Saque nao permitido.\n";
    return false;
}

void ContaPoupanca::exibirDados() const {
    cout << "===== CONTA POUPANCA =====\n";
    Conta::exibirDados();
    cout << "Taxa de juros: " << taxaJuros * 100 << "%\n";
}
