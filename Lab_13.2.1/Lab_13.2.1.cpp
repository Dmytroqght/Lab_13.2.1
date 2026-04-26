// Lab_13.2.1.cpp
// Ганжа Дмитро
// Лабораторна робота #13.2.1
// Директиви препроцесора.
// Варіант 11

#include <iostream> // Для cout та cin
#include <conio.h>

using namespace std;

// 1. Константа для препроцесора
#define Z 3 

// 2. Макроси
#define SQR(x) ((x)*(x))
#define MAX(a, b) (((a) > (b)) ? (a) : (b))
#define MIN(a, b) (((a) < (b)) ? (a) : (b))

// Макрос для виведення результату через cout
#define PRINT_REZ(w) cout << "Result w = " << (w) << endl

int main() {
    cout << "Lab 13.2. Part 1. Variant 11" << endl;
    cout << "Ganzha Dmytro" << endl;

    double x, y, w;

    cout << "Input x: "; cin >> x;
    cout << "Input y: "; cin >> y;
    cout << "Current macro Z is: " << Z << endl;

#if Z > 0 && Z < 5
    cout << "Branch 1: 0 < z < 5 (min compiled)" << endl;
    w = MIN(SQR(x) + y + Z, x * y * Z);
#else
    cout << "Branch 2: z <= 0 or z >= 5 (max compiled)" << endl;
    w = MAX(SQR(x) + SQR(y + Z), x * y);
#endif

    PRINT_REZ(w);

    cout << "\nRepeat with different Z in #define and rebuild project." << endl;
    _getch();
    return 0;
}