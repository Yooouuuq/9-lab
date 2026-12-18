#include <iostream>
#include <map>
#include <vector>
#include <string>
#include <algorithm>
#include <sstream>

#ifdef _WIN32
#include <windows.h>
#endif

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
#endif

    std::string line;
    std::string word;

    // Словарь для хранения групп анаграмм
    std::map<std::string, std::vector<std::string>> groups;

    std::cout << "Введите слова через пробел: ";
    std::getline(std::cin, line);

    std::istringstream iss(line);

    // Обработка каждого слова
    while (iss >> word) {
        std::string key = word;

        // Сортируем буквы для получения ключа
        std::sort(key.begin(), key.end());

        // Добавляем слово в соответствующую группу
        groups[key].push_back(word);
    }

    if (groups.empty()) {
        std::cout << "Ошибка: список слов пуст.\n";
        return 1;
    }

    // Вывод групп анаграмм
    std::cout << "\nГруппы анаграмм:\n";

    for (const auto& [key, words] : groups) {
        for (const auto& w : words) {
            std::cout << w << " ";
        }
        std::cout << "\n";
    }

    return 0;
}