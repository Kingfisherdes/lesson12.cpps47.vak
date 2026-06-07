#include <clocale>
#include <fstream>
#include <iostream>
#include <string>

int main(int argc, char** argv) {
    (void)argc;
    (void)argv;
    // У меня часто отваливается кодировка, поэтому я задаю локаль
    setlocale(LC_ALL, "ru_RU.UTF-8");

    std::ifstream file("in.txt");
    std::string word;

    while (file >> word) {
        std::cout << word << std::endl;
    }

    file.close();
    return 0;
}
