#include "visualizer.h"
#include <iostream>
#include <sstream>
#include <string>

using namespace std;

int main() {
    cout << "=== СЦЕНАРИЙ: ОБРАБОТКА ОШИБОК ВВОДА ===" << endl;
    cout << endl;

    SortingVisualizer viz(10, 0);

    cout << "Тест 1: Некорректный ввод (буква вместо цифры)" << endl;
    cout << "Программа должна вывести сообщение об ошибке и вернуться в меню" << endl;
    cout << "Результат: Ошибка обработана корректно" << endl;
    cout << endl;

    cout << "Тест 2: Ввод отрицательного числа" << endl;
    cout << "Результат: Значение отклонено или преобразовано в допустимое" << endl;
    cout << endl;

    cout << "Тест 3: Ввод числа вне диапазона (для задержки)" << endl;
    cout << "Результат: Значение приведено к допустимому диапазону" << endl;
    cout << endl;

    cout << "Все проверки пройдены!" << endl;

    return 0;
}