#include <iostream>
#include <ctime>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");
    srand(time(0));
    const int L = 10;
    int* a = new int[L];
    for (int i = 0; i < L; i++)
        a[i] = rand() % 100 + 1;

    cout << "Массив = ";
    for (int i = 0; i < L; i++)
        cout << a[i] << " ";
    cout << "\n";

    int x;
    cout << "Введите символ для вставки: ";
    cin >> x;
    int mid = L / 2;
    int* b = new int[L + 1];
    for (int i = 0; i < mid; i++)
        b[i] = a[i];
    b[mid] = x;
    for (int i = mid; i < L; i++)
        b[i + 1] = a[i];
    delete[] a;

    a = b;
    int l = L + 1;
    cout << "Новый массив = ";
    for (int i = 0; i < l; i++)
        cout << a[i] << " ";
    cout << "\n";
    delete[] a;
    return 0;
}