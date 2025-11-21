#include <iostream>
#include <string>
#include <limits>

using namespace std;
void clearScreen() {
    for (int i = 0; i < 50; ++i) cout << endl;
}

int main() {
    int figureChoice = 0;
    int typeChoice = 0;
    int height = 0;
    char texture = ' ';
    string figureName;

    cout << "[+] Программа - \"Геометрические фигуры\"" << endl;
    cout << " Линия" << endl;
    cout << " Квадрат" << endl;
    cout << " Прямоугольник" << endl;
    cout << " Треугольник" << endl; 
    cout << "[+] Выберите фигуру: ";
    cin >> figureChoice;

    clearScreen();
    if (figureChoice >= 1 && figureChoice <= 4) {
        if (figureChoice == 1) figureName = "Линия";
        else if (figureChoice == 2) figureName = "Квадрат";
        else if (figureChoice == 3) figureName = "Прямоугольник";
        else if (figureChoice == 4) figureName = "Треугольник";

        cout << "[+] Фигура: \"" << figureName << "\"" << endl;
        if (figureChoice != 1) {
            cout << " Заполненный" << endl;
            cout << " Пустой" << endl;
            cout << "[+] Выберите тип: ";
            cin >> typeChoice;
        }
        if (figureChoice == 4) {
            cout << "[+] Размер: ";
            cin >> height;
        }
        else {
            cout << "[+] Размер (высота): ";
            cin >> height;
        }

        cout << "[+] Текстура: ";
        cin >> texture;

        cout << "[+] Результат:" << endl;
        if (figureChoice == 4) {
            if (typeChoice == 1) {
          
                for (int i = 1; i <= height; ++i) {
                    for (int j = 1; j <= i; ++j) { 
                        cout << texture << " ";
                    }
                    cout << endl;
                }
            }
            else if (typeChoice == 2) {
       
                for (int i = 1; i <= height; ++i) {
                    for (int j = 1; j <= i; ++j) {
                    
                        if (j == 1 || i == height || j == i) { 
                            cout << texture << " ";
                        }
                        else {
                            cout << "  ";
                        }
                    }
                    cout << endl;
                }
            }
            else {
                cout << "Неверный тип треугольника." << endl;
            }
        }

    }
    else {
        cout << "Неверный выбор фигуры." << endl;
    }
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cin.get();
    return 0;
}
