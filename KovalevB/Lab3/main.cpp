#include <iostream>
#include <stdexcept>
#include <string>

#include "TPostfix.h"

int main() {
    std::cout << "Калькулятор арифметических выражений (поддерживается функция sin)\n";
    std::cout << "Введите 'exit' для выхода.\n\n";

    std::string expr;
    while (true) {
        std::cout << "Введите выражение: ";
        if (!std::getline(std::cin, expr)) {
            break;
        }
        if (expr == "exit") {
            break;
        }
        if (expr.empty()) {
            continue;
        }

        try {
            TPostfix postfix(expr);
            std::cout << "Инфиксная форма:  " << postfix.GetInfix() << "\n";
            std::cout << "Постфиксная форма: " << postfix.GetPostfix() << "\n";

            double result = postfix.Calculate();
            std::cout << "Результат: " << result << "\n\n";

            if (!postfix.GetVariables().empty()) {
                std::cin.ignore(10000, '\n');
            }
        } catch (const std::exception& e) {
            std::cout << "Ошибка: " << e.what() << "\n\n";
        }
    }

    return 0;
}
