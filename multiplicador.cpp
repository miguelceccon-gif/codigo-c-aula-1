#include <iostream> //padrão não mudar

int main() {//padrão não mudar
    int num1, num2, soma;//criando 3 variaveis inteira 

    std::cout << "Digite o primeiro número: ";
    std::cin >> num1;

    std::cout << "Digite o segundo número: ";
    std::cin >> num2;

    soma = num1 * num2;

    std::cout << "A multiplicação de " << num1 << " e " << num2 << " é: " << soma << std::endl;

    return 0;
}
