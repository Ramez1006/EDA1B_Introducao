#include <iostream>
#include <iomanip> // Para formatar a saída de casas decimais

int main() {
    // Declaração de variáveis com tipos reais (double) conforme solicitado [cite: 18, 22]
    double num1, num2, num3;
    
    std::cout << "Digite o primeiro número real: ";
    std::cin >> num1;
    
    std::cout << "Digite o segundo número real: ";
    std::cin >> num2;
    
    std::cout << "Digite o terceiro número real: ";
    std::cin >> num3;

    // Lógica de processamento
    double soma_outros_dois = num2 + num3; [cite: 20]
    double soma_total = num1 + num2 + num3;
    double media = soma_total / 3.0; [cite: 22]

    // Exibição dos dados formatados
    std::cout << "\n--- Resultados ---" << std::endl;
    std::cout << "Primeiro número digitado: " << num1 << std::endl; [cite: 20]
    std::cout << "Soma do segundo e terceiro número: " << soma_outros_dois << std::endl; [cite: 20]
    std::cout << "Média dos três números: " << std::fixed << std::setprecision(2) << media << std::endl; [cite: 22]

    // Verificação de Par/Ímpar 
    // Nota: O operador % só funciona com inteiros. Convertemos a soma para análise.
    int soma_inteira = static_cast<int>(soma_total);
    if (soma_inteira % 2 == 0) {
        std::cout << "A soma total (parte inteira " << soma_inteira << ") é PAR." << std::endl;
    } else {
        std::cout << "A soma total (parte inteira " << soma_inteira << ") é ÍMPAR." << std::endl;
    }

    return 0;
}

