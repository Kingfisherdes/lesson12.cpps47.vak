#include <clocale>
#include <fstream>
#include <iostream>

int main(int argc, char** argv) {
    (void)argc;
    (void)argv;
    // У меня часто отваливается кодировка, поэтому я задаю локаль
    setlocale(LC_ALL, "ru_RU.UTF-8");

    int size = 0;
    std::cout << "Введите размер массива: ";
    std::cin >> size;

    int* arr = new int[size];
    for (int i = 0; i < size; i++) {
        std::cout << "arr[" << i << "] = ";
        std::cin >> arr[i];
    }

    std::ofstream out("out.txt");
    out << size << std::endl;
    for (int i = size - 1; i >= 0; i--) {
        out << arr[i];
        if (i > 0) {
            out << " ";
        }
    }
    out << std::endl;
    out.close();

    delete[] arr;
    return 0;
}
