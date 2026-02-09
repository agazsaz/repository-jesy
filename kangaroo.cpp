
#include <iostream>  
using namespace std;

int main() {
    int a, b;
    
    // Ввод значений
    cout << "===============================\n";
    cout << "ЗАДАЧА: ВОЛЬЕР ДЛЯ КЕНГУРУ\n";
    cout << "===============================\n";
    cout << "Введите значение a: ";
    cin >> a;
    cout << "Введите значение b: ";
    cin >> b;
    cout << "\n";
    
    // Проверка на положительные числа
    if (a <= 0 || b <= 0) {
        cout << "Ошибка: значения должны быть положительными!\n";
        return 1;
    }
    
    int correct_S = 3 * a * b - a * a;
    
    int A = 2*a*b + a*(b - a);
    int B = 3*a*(a + b) - a*a;
    int C = 3*a*(a + b);
    int D = 3*a*(b - a) + a*a;
    int E = 3*a*b;
    
    // Вывод
    cout << "Дано: a = " << a << ", b = " << b << "\n\n";
    
    cout << "ВАРИАНТЫ ОТВЕТА:\n";
    cout << "(A) 2ab + a(b - a) = " << A << endl;
    cout << "(B) 3a(a + b) - a² = " << B << endl;
    cout << "(C) 3a(a + b) = " << C << endl;
    cout << "(D) 3a(b - a) + a² = " << D << endl;
    cout << "(E) 3ab = " << E << endl;
    cout << "\n";
    
    // Ввод ответа от пользователя
    char user_choice;
    cout << "Ваш выбор (A-E): ";
    cin >> user_choice;
    
    // Проверка 
    bool correct = false;
    int user_value = 0;
    
    if (user_choice == 'A') { user_value = A; correct = (A == correct_S); }
    else if (user_choice == 'B') { user_value = B; correct = (B == correct_S); }
    else if (user_choice == 'C') { user_value = C; correct = (C == correct_S); }
    else if (user_choice == 'D') { user_value = D; correct = (D == correct_S); }
    else if (user_choice == 'E') { user_value = E; correct = (E == correct_S); }
    else {
        cout << "\nОшибка: нужно ввести букву от A до E\n";
        return 1;
    }
    
    // Вывод результата
    cout << "\n=== РЕЗУЛЬТАТ ===\n";
    if (correct) {
        cout << "+ ПРАВИЛЬНО!\n";
        cout << "Площадь  = " << correct_S << endl;
    } else {
        cout << "- НЕПРАВИЛЬНО\n";
        cout << "Ваш выбор дает: " << user_value << endl;
        cout << "Правильный ответ: " << correct_S << " (A)\n";
    }
    
    // Проверка всех вариантов
    cout << "\nПРОВЕРКА ВСЕХ ВАРИАНТОВ:\n";
    cout << "(A) 2ab + a(b-a) = " << A << (A == correct_S ? " +" : " -") << endl;
    cout << "(B) 3a(a+b) - a² = " << B << (B == correct_S ? " +" : " -") << endl;
    cout << "(C) 3a(a+b) = " << C << (C == correct_S ? " +" : " -") << endl;
    cout << "(D) 3a(b-a) + a² = " << D << (D == correct_S ? " +" : " -") << endl;
    cout << "(E) 3ab = " << E << (E == correct_S ? " +" : " -") << endl;

    return 0;
}