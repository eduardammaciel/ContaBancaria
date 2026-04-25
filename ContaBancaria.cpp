#include "ContaBancaria.h"

ContaBancaria::ContaBancaria(string nome, float saldoInicial) {
    titular = nome;
    saldo = saldoInicial;
}

void ContaBancaria::depositar(float valor) {
    saldo += valor;
    cout << "Deposito realizado!" << endl;
}

void ContaBancaria::sacar(float valor) {
    if (valor <= saldo) {
        saldo -= valor;
        cout << "Saque realizado!" << endl;
    } else {
        cout << "Saldo insuficiente!" << endl;
    }
}

void ContaBancaria::mostrar_saldo() {
    cout << "Titular: " << titular << endl;
    cout << "Saldo: R$ " << saldo << endl;
}
