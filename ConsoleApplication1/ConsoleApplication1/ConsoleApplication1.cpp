#include <iostream>
#include <windows.h> 
using namespace std;

// Шаблонна функція пошуку
template <typename T>
int findElement(T arr[], int size, T value) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == value) {
            return i;
        }
    }
    return -1;
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int intArr[] = { 1, 3, 5, 7, 9 };
    int intSize = 5;
    int intValue;

    cout << "Введіть число для пошуку (int): ";
    cin >> intValue;

    int intResult = findElement(intArr, intSize, intValue);

    if (intResult != -1)
        cout << "Елемент знайдено. Індекс: " << intResult << endl;
    else
        cout << "Елемент не знайдено\n";

    cout << "----------------------\n";

    // Масив дійсних чисел
    double doubleArr[] = { 2.2, 4.4, 6.6, 8.8 };
    int doubleSize = 4;
    double doubleValue;

    cout << "Введіть число для пошуку (double): ";
    cin >> doubleValue;

    int doubleResult = findElement(doubleArr, doubleSize, doubleValue);

    if (doubleResult != -1)
        cout << "Елемент знайдено. Індекс: " << doubleResult << endl;
    else
        cout << "Елемент не знайдено\n";

    return 0;
}