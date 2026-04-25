#pragma once
#include <string>
#include <iostream>

using namespace std;

class ContaBancaria {
private:
    string titular;
    float saldo;

public:
    ContaBancaria(string nome, float saldoInicial);

    void depositar(float valor);
    void sacar(float valor);
    void mostrar_saldo();
};
