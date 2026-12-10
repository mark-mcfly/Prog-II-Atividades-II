#include <iostream>
using namespace std;

//Exercício 4: Leitura de Dados com Espaços 
//Crie um programa que leia o nome completo de um aluno contendo espaços (utilizando
//getline(cin, nome) ), sua idade ( int ) e sua nota final ( float ). Em seguida, converta a nota
//final (float) para std::string usando to_string e exiba uma mensagem formatada de
//confirmação contendo todos os dados inseridos. 

int main(){
    string nome;
    cout<<"Insira Seu Nome Completo: ";
    getline(cin,nome);

    int idade;
    cout<<"Insira sua Idade: ";
    cin>>idade;

    float Nota_final;
    cout<<"Insira Sua Nota Final: ";
    cin>> Nota_final;
    std::string textoNUM = std::to_string(Nota_final);

    cout<<"Nome: "<<nome<<" ,Idade: "<<idade<<" ,nota final: "<<textoNUM<<endl;

}