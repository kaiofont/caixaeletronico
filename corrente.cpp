#include "corrente.h"

#include <iostream>
#include <iomanip>
#include <sstream>

using namespace std;

bool ContaCorrente::sacar(double valor) {
    if (valor > 0 && valor <= obterSaldoInterno() + limiteChequeEspecial) {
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

void ContaCorrente::exibirDados() const {
    cout << "===== CONTA CORRENTE =====\n";
    Conta::exibirDados();
    cout << "Limite de Cheque Especial: " << limiteChequeEspecial << "\n";
}
