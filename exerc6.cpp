#include <iostream>

namespace Geometria {
    namespace Retangulo {
        double calcularArea(double b, double h) {
            return b * h;
        }
    }

    namespace Circulo {
        const double PI = 3.14159;
        
        double calcularArea(double r) {
            return PI * r * r;
        }
    }
}

int main() {
    double base = 5.0;
    double altura = 2.0;
    double raio = 3.0;

    std::cout << "--- Resultados das Areas ---\n";

    double areaRetangulo1 = Geometria::Retangulo::calcularArea(base, altura);
    std::cout << "1. Nome qualificado (Retangulo): " << areaRetangulo1 << "\n";

    {
        using Geometria::Retangulo::calcularArea;
        double areaRetangulo2 = calcularArea(7.0, 3.0); 
        std::cout << "2. Using especifico (Retangulo): " << areaRetangulo2 << "\n";
    }

    {
        using namespace Geometria::Circulo;
        double areaCirculo = calcularArea(raio);
        std::cout << "3. Using namespace (Circulo): " << areaCirculo << "\n";
    }

    return 0;
}