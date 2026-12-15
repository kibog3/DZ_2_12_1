/*

Задача 1. Вывод файла
Описание

Напишите программу, которая открывает файл и выводит его содержимое 
на консоль. Каждое слово выводится на отдельной строке.
Пример работы программы

Содержимое файла in.txt:

Картошка капуста
Малина клубника черешня
Яблоко груша апельсин

Вывод на консоль

Картошка
капуста
Малина
клубника
черешня
Яблоко
груша
апельсин


*/

#include <iostream>
#include <fstream>
#include <windows.h>
#include <string>


#define COUT std::cout
#define CIN std::cin
#define ENDL std::endl



int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);


    std::string name, surname;

    std::ifstream fin("in.txt");
    if (fin.is_open()) {
        std::string str{};

        while (fin >> str) {
            
            COUT << str.c_str() << ENDL;
        }


        fin.close();
    }


    return 0;
}


