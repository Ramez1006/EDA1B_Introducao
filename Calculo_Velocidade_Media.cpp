#include <iostream>
#include <string>
#include <limits>

int main() {
    std::string nomePiloto;
    double distancia, tempo;

    // Entrada de dados
    std::cout << "Informe o nome do piloto: ";
    std::getline(std::cin >> std::ws, nomePiloto); // Captura o nome completo, incluindo espaços

    std::cout << "Informe a distância percorrida (km): ";
    while (!(std::cin >> distancia) || distancia < 0) { // Validação básica de entrada
        std::cout << "Entrada inválida. Digite um valor positivo para distância: ";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }

    std::cout << "Informe o tempo levado (horas): ";
    std::cin >> tempo;

    // Cálculo da velocidade média 
    if (tempo > 0) {
        double velocidadeMedia = distancia / tempo; [cite: 37]
        
        // Saída formatada conforme o enunciado 
        std::cout << "\nA velocidade média do " << nomePiloto 
                  << " foi " << velocidadeMedia << " km/h." << std::endl;
    } else {
        std::cout << "Erro: O tempo deve ser maior que zero para calcular a velocidade." << std::endl;
    }

    return 0;
}