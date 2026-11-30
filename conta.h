#ifndef CONTA_H
#define CONTA_H

#include <string>
#include <vector>

class Conta {
private:
    std::string numero;
    std::string titular;
    double saldo;
    std::vector<std::string> historicoOperacoes;

protected:
    double obterSaldoInterno() const { return saldo; }
    void definirSaldoInterno(double novoSaldo) { saldo = novoSaldo; }
    void registrarOperacao(const std::string& operacao) {
        historicoOperacoes.push_back(operacao);
    }

public:
    Conta(std::string numero, std::string titular, double saldoInicial)
        : numero(numero), titular(titular), saldo(saldoInicial) {}

    virtual ~Conta() = default;

    void depositar(double valor);
    virtual bool sacar(double valor) = 0;
    double consultarSaldo() const;
    virtual void exibirDados() const;
    void exibirHistorico() const;

    std::string getNumero() const { return numero; }
};

#endif
