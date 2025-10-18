/*
 * Aadavn Nimalthas
 * 10/17/25
 * Assignment 3 a3.h
 */

#ifndef A3_H
#define A3_H

#include <iostream>
#include <string>
#include <cmath>
using namespace std;

/*
 * Q1: Cartesian Product
 * This function prints the Cartesian product of an array with itself
 * and counts the number of operations performed.
 */
void cartesianProduct(int arr[], int n, int &ops)
{
    int i = 0;
    ops += 1;

    while (true) {
        ops += 1;
        if (!(i < n)) break;

        int j = 0;
        ops += 1;

        while (true) {
            ops += 1;
            if (!(j < n)) break;

            cout << "{" << arr[i] << "," << arr[j] << "}";
            ops += 1;

            j++;
            ops += 1;

            cout << " ";
            ops += 1;
        }

        ops += 1; // terminating inner while
        cout << endl;
        ops += 1;

        i++;
        ops += 1;
    }
    ops += 1; // terminating outer while
}

/*
 * Q2: Triangle
 * Prints a numerical triangle ascending and descending.
 */
void triangle(int x, int &ops)
{
    int i = 0;
    ops += 1;

    while (true) {
        ops += 1;
        if (!(i < x)) break;

        int j = 0;
        ops += 1;

        while (true) {
            ops += 1;
            if (!(j <= i)) break;

            cout << j << " ";
            ops += 1;

            j++;
            ops += 1;
        }

        ops += 1;
        cout << endl;
        ops += 1;

        i++;
        ops += 1;
    }

    ops += 1;

    while (true) {
        ops += 1;
        if (!(i > 0)) break;

        i--;
        ops += 1;

        int j = 0;
        ops += 1;

        while (true) {
            ops += 1;
            if (!(j <= i)) break;

            cout << j << " ";
            ops += 1;

            j++;
            ops += 1;
        }

        ops += 1;
        cout << endl;
        ops += 1;
    }
    ops += 1;
}

/*
 * Helper Function: rcIndex
 * Computes index in a 1D array for a matrix row/column.
 */
int rcIndex(int r, int c, int columns)
{
    return r * columns + c;
}

/*
 * Q3: Matrix Self Multiply
 * Multiplies a square matrix by itself and counts operations.
 */
int* matrixSelfMultiply(int* m, int rows, int &ops)
{
    int columns = rows;
    ops += 1;

    int* result = new int[rows * columns];
    ops += 1;

    int r = 0;
    ops += 1;

    while (true) {
        ops += 1;
        if (!(r < rows)) break;

        int c = 0;
        ops += 1;

        while (true) {
            ops += 1;
            if (!(c < columns)) break;

            int next = 0;
            ops += 1;

            int iNext = 0;
            ops += 1;

            while (true) {
                ops += 1;
                if (!(iNext < rows)) break;

                ops += 1; // main operation
                ops += 1; // rcIndex(r, iNext)
                ops += 1; // rcIndex(iNext, c)

                next += m[rcIndex(r, iNext, columns)] * m[rcIndex(iNext, c, columns)];

                iNext++;
                ops += 1;
            }

            ops += 1;
            ops += 1; // assignment
            ops += 1; // rcIndex
            result[rcIndex(r, c, columns)] = next;

            c++;
            ops += 1;
        }

        ops += 1;
        r++;
        ops += 1;
    }

    ops += 1;
    return result;
}

/*
 * Q4: Recursive Bubble Sort
 * Sorts an array recursively using bubble sort and counts operations.
 */
void bsort(int arr[], int n, int i, int &ops)
{
    ops += 1;
    if (i < n - 1) {
        int j = 0;
        ops += 1;

        while (true) {
            ops += 1;
            if (!(j < n - i - 1)) break;

            ops += 1;
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                ops += 1;

                arr[j] = arr[j + 1];
                ops += 1;

                arr[j + 1] = temp;
                ops += 1;
            }

            j++;
            ops += 1;
        }

        ops += 1;
        bsort(arr, n, i + 1, ops);
    }
}

/*
 * Q5: Pattern
 * Prints a recursive star pattern and counts operations.
 */
void pattern(int n, int i, int &ops)
{
    ops += 1;
    if (n > 0) {
        pattern(n / 2, i, ops);

        ops += 1;
        ops += 3;
        cout << string(i, ' ');

        int ast = 0;
        ops += 1;

        while (true) {
            ops += 1;
            if (!(ast < n)) break;

            cout << "* ";
            ops += 1;

            ast++;
            ops += 1;
        }

        ops += 1;
        cout << endl;
        ops += 1;

        i += n;
        ops += 1;

        pattern(n / 2, i, ops);
    }
}

/*
 * Q6: Truth Table
 * Prints first n columns of an n-variable truth table and counts operations.
 */
void tt(int n, int &ops)
{
    ops += 1;
    int rows = (int)pow(2, n);
    ops += 1;

    int columns = n;
    ops += 1;

    int r = 0;
    ops += 1;

    while (true) {
        ops += 1;
        if (!(r < rows)) break;

        int c = 0;
        ops += 1;

        while (true) {
            ops += 1;
            if (!(c < columns)) break;

            int denom_pow;
            ops += 1;
            denom_pow = (int)pow(2, n - c - 1);
            ops += 1;

            ops += 1;
            if ((r / denom_pow) < 1) {
                cout << "T ";
                ops += 1;
            } else {
                cout << "F ";
                ops += 1;
            }

            c++;
            ops += 1;
        }

        ops += 1;
        r++;
        ops += 1;

        cout << endl;
        ops += 1;
    }

    ops += 1;
}

#endif
