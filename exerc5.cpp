#include <iostream>
using namespace std;

//Exercício 5: Analisador de Escopo de Variáveis 
//Escreva um programa em C++ que possua uma variável global int contador = 100; . Dentro da
//função main , declare uma variável local de mesmo nome ( int contador = 10; ) e um bloco
//interno if(true) contendo outra variável int contador = 1; . Exiba o valor de contador em
//cada nível de escopo (global usando operador ::contador , local do main e escopo do bloco if )
//demonstrando o tempo de vida e sombreamento (shadowing) de variáveis.

int contador = 100;

int main(){
    int contador = 10;
  if(true){
    int contador =1;
    cout << "Escopo Global: " << ::contador << "\n";
        cout << "Escopo dentro do if: " << contador << "\n";
    }
    
    cout << "Escopo local do main: " << contador << "\n";

    return 0;
}