#ifndef CORRENTE_H
#define CORRENTE_H

#include "conta.h"

class ContaCorrente : public Conta {
private:
    double limiteChequeEspecial;

public:
    ContaCorrente(std::string numero, std::string titular, double saldoInicial,
                  double limiteChequeEspecial)
        : Conta(numero, titular, saldoInicial),
          limiteChequeEspecial(limiteChequeEspecial) {}

    bool sacar(double valor) override;
    void exibirDados() const override;
};

#endif
