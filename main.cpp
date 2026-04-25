#include "contabancaria.h"
#include <iostream>
#include <string>

using namespace std;

int main() {
    string nome;
    float saldoInicial, deposito, saque;

    cout << "Digite o nome do titular: ";
    getline(cin, nome);

    cout << "Digite o saldo inicial: ";
    cin >> saldoInicial;

    ContaBancaria conta(nome, saldoInicial);

    conta.mostrar_saldo();

    cout << "\nDigite valor para deposito: ";
    cin >> deposito;
    conta.depositar(deposito);

    conta.mostrar_saldo();

    cout << "\nDigite valor para saque: ";
    cin >> saque;
    conta.sacar(saque);

    conta.mostrar_saldo();

    return 0;
}
