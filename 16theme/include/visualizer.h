#ifndef VISUALIZER_H
#define VISUALIZER_H

#include <vector>
#include <string>

// Убираем using namespace std из заголовочного файла
// Вместо этого будем явно использовать std::

class SortingVisualizer {
private:
    std::vector<int> arr;
    int delay_ms;

    // Очистка консоли
    void clearScreen();

    // Отображение текущего состояния массива
    void display() const;

    // Задержка для анимации
    void sleep() const;

public:
    // Конструктор: размер массива, задержка в мс
    SortingVisualizer(int size, int delay = 100);

    // Заполнение случайными числами
    void randomize(int min = 10, int max = 99);

    // Алгоритмы сортировки
    void bubbleSort();
    void quickSort(int left, int right);
    void mergeSort(int left, int right);
    void selectionSort();
    void insertionSort();

    // Вспомогательные методы
    void setDelay(int delay);
    int getDelay() const;

    // Вызов сортировки по названию
    void runSort(const std::string& algorithm);
};

#endif