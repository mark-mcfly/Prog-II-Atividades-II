#include <iostream>
using namespace std;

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