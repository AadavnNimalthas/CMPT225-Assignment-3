// a3.cpp
#include <iostream>
#include <iomanip>
#include "a3.h"
using namespace std;

static void printSeparator(const char* title) {
    cout << "\n---------------- " << title << " ----------------\n";
}

// Q1: Cartesian Product
void runQ1() {
    printSeparator("Q1: cartesianProduct");
    int ops = 0;
    int arr[] = {1, 2, 3};
    int n = sizeof(arr) / sizeof(arr[0]);

    cartesianProduct(arr, n, ops);
    cout << "\nOperations counted: " << ops << "\n";
}

// Q2: Triangle
void runQ2() {
    printSeparator("Q2: triangle");
    int ops = 0;
    int x = 5;

    triangle(x, ops);
    cout << "Operations counted: " << ops << "\n";
}

// Helper: Print matrix
static void printMatrix(const int* m, int rows) {
    for (int r = 0; r < rows; ++r) {
        for (int c = 0; c < rows; ++c) {
            cout << setw(4) << m[rcIndex(r, c, rows)] << ' ';
        }
        cout << '\n';
    }
}

// Q3: Matrix Self Multiply
void runQ3() {
    printSeparator("Q3: matrixSelfMultiply");
    int ops = 0;

    const int rows = 3;
    int m[rows * rows] = {
        1, 2, 3,
        0, 1, 4,
        5, 6, 0
    };

    cout << "Input Matrix:\n";
    printMatrix(m, rows);

    int* result = matrixSelfMultiply(m, rows, ops);

    cout << "\nResult Matrix (m * m):\n";
    printMatrix(result, rows);

    cout << "\nOperations counted: " << ops << "\n";
    delete[] result;
}

// Helper: Print array
static void printArray(const int* a, int n) {
    for (int i = 0; i < n; ++i)
        cout << a[i] << (i + 1 < n ? ' ' : '\n');
}

// Q4: Recursive Bubble Sort
void runQ4() {
    printSeparator("Q4: bsort");

    int arr1[] = {5, 1, 4, 2, 8};
    int arr2[] = {1, 2, 3, 4, 5};
    int arr3[] = {5, 4, 3, 2, 1};
    int n = sizeof(arr1) / sizeof(arr1[0]);

    int ops = 0;
    cout << "\nAverage case (unsorted): ";
    printArray(arr1, n);
    bsort(arr1, n, 0, ops);
    cout << "Sorted: ";
    printArray(arr1, n);
    cout << "Operations counted: " << ops << "\n";

    ops = 0;
    cout << "\nBest case (already sorted): ";
    printArray(arr2, n);
    bsort(arr2, n, 0, ops);
    cout << "Sorted: ";
    printArray(arr2, n);
    cout << "Operations counted: " << ops << "\n";

    ops = 0;
    cout << "\nWorst case (reverse sorted): ";
    printArray(arr3, n);
    bsort(arr3, n, 0, ops);
    cout << "Sorted: ";
    printArray(arr3, n);
    cout << "Operations counted: " << ops << "\n";
}

// Q5: Pattern
void runQ5() {
    printSeparator("Q5: pattern");
    int ops = 0;
    int n = 8;
    int i = 0;

    pattern(n, i, ops);
    cout << "Operations counted: " << ops << "\n";
}

// Q6: Truth Table
void runQ6() {
    printSeparator("Q6: tt");
    int ops = 0;
    int n = 3;

    tt(n, ops);
    cout << "Operations counted: " << ops << "\n";
}

int main() {
    runQ1();
    runQ2();
    runQ3();
    runQ4();
    runQ5();
    runQ6();

    cout << "\nAll tests completed successfully.\n";
    return 0;
}
