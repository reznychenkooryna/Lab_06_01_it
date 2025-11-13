#include <iostream>
#include <iomanip>
#include <time.h>

using namespace std;

// Функція заповнення масиву випадковими числами
void fillArray(int r[], int n, int a, int b)
{
    for (int i = 0; i < n; i++)
        r[i] = a + rand() % (b - a + 1);
}

// Функція виведення масиву
void printArray(const int r[], int n)
{
    for (int i = 0; i < n; i++)
        cout << setw(4) << r[i];
    cout << endl;
}

// Функція обробки масиву: обчислення кількості, суми і заміна нулями
void processArray(int r[], int n, int& sum, int& count)
{
    sum = 0;
    count = 0;

    for (int i = 0; i < n; i++)
    {
        // Критерій: елемент парний І його індекс не кратний 7
        if (!(r[i] % 2 != 0 || r[i] % 7 == 0))
        {
            sum += r[i];
            count++;
            r[i] = 0;
        }
    }
}

int main()
{
    srand((unsigned)time(NULL));  // Ініціалізація генератора випадкових чисел

    const int n = 26;
    int r[n];
    int sum = 0, count = 0;

    // 1. Формування масиву
    fillArray(r, n, 3, 92);

    cout << "Initial array:" << endl;
    printArray(r, n);

    // 2. Обробка масиву
    processArray(r, n, sum, count);

    // 3. Вивід результатів
    cout << endl << "Number of elements: " << count << endl;
    cout << "Sum of elements: " << sum << endl;

    cout << endl << "Array after replacement:" << endl;
    printArray(r, n);

    return 0;
}
