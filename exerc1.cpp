#include <iostream>
using namespace std;
//Exercício 1: Tabela de Tipos e Modificadores BÁSICO
//Escreva um programa em C++ que declare variáveis utilizando os principais tipos primitivos e
//modificadores vistos em aula: char , int , float , double , bool , short , long e unsigned
//int . Atribua valores a cada uma delas e exiba no terminal o tipo, o valor armazenado e o tamanho em
//bytes ocupado na memória (utilize o operador sizeof ).
int main(){
    char palavra ='A';
    cout << "Tipo: char, Valor: " << palavra << ", Tamanho: " << sizeof(palavra) << " bytes" << endl;
    
    int Numero = 17;
    cout << "Tipo: int, Valor: " << Numero << ", Tamanho: " << sizeof(Numero) << " bytes" << endl;
    
    float Altura = 9.5f;
    cout << "Tipo: float, Valor: " << Altura << ", Tamanho: " << sizeof(float) << " bytes" << endl;
    
    double Peso = 70.5;
    cout << "Tipo: double, Valor: " << Peso << ", Tamanho: " << sizeof(double) << " bytes" << endl;
    
    bool  true_or_false = true;
    cout << "Tipo: bool, Valor: " << true_or_false << ", Tamanho: " << sizeof(bool) << " bytes" << endl;
    
    short idade = 20;
    cout << "Tipo: short , Valor: " << idade << ", Tamanho: " << sizeof(short) << " bytes" << endl;

    long  populacao = 1000000;
    cout << "Tipo: long , Valor: " << populacao << ", Tamanho: " << sizeof(populacao) << " bytes" << endl;

    unsigned int idadeU = 25;
    cout << "Tipo: unsigned , Valor: " << idadeU << ", Tamanho: " << sizeof(idadeU) << " bytes" << endl;

    return 0;
}