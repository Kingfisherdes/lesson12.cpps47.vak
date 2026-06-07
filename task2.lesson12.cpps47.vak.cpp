#include <clocale>
#include <fstream>
#include <iostream>

int main(int argc, char** argv) {
    (void)argc;
    (void)argv;
    // У меня часто отваливается кодировка, поэтому я задаю локаль
    setlocale(LC_ALL, "ru_RU.UTF-8");

    std::ifstream file("in.txt");
    int size = 0;
    file >> size;

    int* arr = new int[size];
    for (int i = 0; i < size; i++) {
        file >> arr[i];
    }
    file.close();

    for (int i = size - 1; i >= 0; i--) {
        std::cout << arr[i];
        if (i > 0) {
            std::cout << " ";
        }
    }
    std::cout << std::endl;

    delete[] arr;
    return 0;
}
