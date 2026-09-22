#include <iostream>
using namespace std;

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