#include "visualizer.h"
#include <iostream>

using namespace std;

int main() {
    cout << "=== СЦЕНАРИЙ: СОРТИРОВКА ПУЗЫРЬКОМ ===" << endl;
    cout << endl;

    SortingVisualizer viz(10, 200);

    cout << "Исходный массив:" << endl;
    viz.display();
    cout << endl;

    cout << "Запуск сортировки пузырьком..." << endl;
    viz.runSort("bubble");

    cout << endl;
    cout << "Сценарий успешно завершён!" << endl;

    return 0;
}