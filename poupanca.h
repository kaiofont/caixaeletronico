#ifndef POUPANCA_H
#define POUPANCA_H

#include "conta.h"

class ContaPoupanca : public Conta {
private:
    double taxaJuros;

public:
    ContaPoupanca(std::string numero, std::string titular, double saldoInicial,
                  double taxaJuros)
        : Conta(numero, titular, saldoInicial), taxaJuros(taxaJuros) {}

    void aplicarJuros();
    bool sacar(double valor) override;
    void exibirDados() const override;
};

#endif
