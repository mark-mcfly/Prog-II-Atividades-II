#include <iostream>
#include <string>
using namespace std;

//Exercício 7: Conversões de Tipos e Lógica Booleana AVANÇADO
//Desenvolva um programa que receba do usuário uma string representando um número inteiro (ex:
//"150" ). Converta essa string para inteiro utilizando a função stoi() . Em seguida, converta o
//inteiro obtido para bool e utilize operadores relacionais e lógicos para verificar se o valor é positivo e
//par. Imprima o resultado booleano formatado como texto ( true / false ) utilizando o manipulador
//std::boolalpha 

int main(){
    string num;
    cout<<"Insira Um Valor: ";
    cin>>num;
    int n= stoi(num);

    bool valorBooleano = n;

    bool ehPositivoEPar = (n > 0) && (n % 2 == 0);

    cout << "O valor convertido para bool resulta em: " << boolalpha << valorBooleano << "\n";
    cout << "O numero e positivo e par? " << boolalpha << ehPositivoEPar << "\n";
    return 0;
}