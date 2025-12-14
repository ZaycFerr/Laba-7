#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <map>

using namespace std;

// ================== ЗАДАНИЕ 1 ==================
// Простая версия - сохраняет слова в файл
void saveWordsToFile(const string& filename, const vector<string>& words) {
    ofstream file(filename);
    if (file.is_open()) {
        for (const auto& word : words) {
            file << word << endl;
        }
        cout << "✓ Файл '" << filename << "' создан с " << words.size() << " словами" << endl;
    }
}

// Загружает слова из файла
void loadWordsFromFile(const string& filename, vector<string>& words) {
    ifstream file(filename);
    words.clear();
    string line;
    while (getline(file, line)) {
        words.push_back(line);
    }
}

// ================== ЗАДАНИЕ 2 ==================
struct Book {
    string Author;
    string Title;
    int Year;
};

// Сохраняет книги в файл
void saveBooksToFile(const string& filename, const vector<Book>& books) {
    ofstream file(filename);
    if (file.is_open()) {
        for (const auto& book : books) {
            file << book.Author << "|" << book.Title << "|" << book.Year << endl;
        }
        cout << "✓ Файл '" << filename << "' создан с " << books.size() << " книгами" << endl;
    }
}

// ================== ОСНОВНАЯ ПРОГРАММА ==================
int main() {
    cout << "========================================" << endl;
    cout << "     ЛАБОРАТОРНАЯ РАБОТА 7" << endl;
    cout << "     Работа с файлами в C++" << endl;
    cout << "========================================" << endl << endl;
    
    // Тест задания 1
    cout << "--- Тест задания 1 ---" << endl;
    vector<string> words = {"Программирование", "Алгоритм", "Структура", "Функция"};
    saveWordsToFile("words.txt", words);
    
    // Тест задания 2
    cout << "\n--- Тест задания 2 ---" << endl;
    vector<Book> books = {
        {"Страуструп", "Язык C++", 2013},
        {"Макконнелл", "Совершенный код", 2005}
    };
    saveBooksToFile("books.txt", books);
    
    cout << "\n========================================" << endl;
    cout << "Программа успешно выполнена!" << endl;
    cout << "Проверьте созданные файлы в папке проекта:" << endl;
    cout << "  • words.txt" << endl;
    cout << "  • books.txt" << endl;
    cout << "========================================" << endl;
    
    return 0;
}