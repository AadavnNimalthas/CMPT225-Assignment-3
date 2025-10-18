/*
 * Aadavn Nimalthas
 * 10/17/25
 * Assignment 3 a3.h
* g++ -std=c++17 -Wall -O2 a3.cpp -o a3
./a3

 */

#ifndef A3_H
#define A3_H

#include <iostream>
#include <string>
#include <cmath>
using namespace std;

/*
 * Q1: Cartesian Product
 * This function prints the Cartesian product of its input array with itself.
 */
// PARAM: arr is array to print the Cartesian product of, n is size of arr
void cartesianProduct(int arr[], int n, int &ops)
{
    int i = 0;
    ops += 1; // assignment

    while (i < n) {
        ops += 1; // outer while condition (this evaluation is true)

        int j = 0;
        ops += 1; // assignment

        while (j < n) {
            ops += 1; // inner while condition (this evaluation is true)

            cout << "{" << arr[i] << "," << arr[j] << "}";
            ops += 1; // output line

            j++;
            ops += 1; // increment

            cout << " ";
            ops += 1; // output space
        }
        // DO NOT add another ops++ here for the inner loop.
        // The final false evaluation happens when the inner while test fails,
        // but because the body doesn't execute on that failure, we need to count it ONCE after the loop:
        ops += 1; // inner while final false evaluation

        cout << endl;
        ops += 1; // print newline

        i++;
        ops += 1; // increment
    }
    // Same idea: count the one final false evaluation of the OUTER while exactly once:
    ops += 1; // outer while final false evaluation
}

/*
 * Q2: Triangle
 * This function prints a triangle of numbers
 * (which doesn't look very pretty if the numbers have more than one digit).
 */
void triangle(int x, int &ops)
{
    int i = 0;
    ops += 1; // i = 0

    while (i < x) {
        ops += 1; // while (i < x) true evaluation

        int j = 0;
        ops += 1; // j = 0

        while (j <= i) {
            ops += 1; // while (j <= i) true evaluation

            std::cout << j << " ";
            ops += 1; // print number and space

            j++;
            ops += 1; // j++
        }
        ops += 1; // inner while final false evaluation

        std::cout << std::endl;
        ops += 1; // print newline

        i++;
        ops += 1; // i++
    }
    ops += 1; // outer (i < x) final false evaluation

    while (i > 0) {
        ops += 1; // while (i > 0) true evaluation

        i--;
        ops += 1; // i--

        int j = 0;
        ops += 1; // j = 0

        while (j <= i) {
            ops += 1; // while (j <= i) true evaluation

            std::cout << j << " ";
            ops += 1; // print number and space

            j++;
            ops += 1; // j++
        }
        ops += 1; // inner while final false evaluation

        std::cout << std::endl;
        ops += 1; // print newline
    }
    ops += 1; // outer (i > 0) final false evaluation
}

/*
 * Helper Function for Q3: rcIndex
 */
int rcIndex(int r, int c, int columns)
{
    return r * columns + c;
}

/*
 * Q3: Matrix Self Multiply
 * This function returns an array in dynamic memory that represents the matrix
 * that is the result of multiplying the matrix (array) parameter by itself.
 */
int* matrixSelfMultiply(int* m, int rows, int &ops)
{
    int columns = rows;                        ops += 1; // assignment
    int* result = new int[rows * columns];    ops += 1; // allocation line
    int r = 0;                                 ops += 1; // init

    while (r < rows) {                         ops += 1; // outer while condition (true eval)
        int c = 0;                             ops += 1; // init middle

        while (c < columns) {                  ops += 1; // middle while condition (true eval)
            int next = 0;                      ops += 1; // init
            int iNext = 0;                     ops += 1; // init

            while (iNext < rows) {             ops += 1; // inner while condition (true eval)
                // one statement + two rcIndex calls (1 each)
                next += m[rcIndex(r, iNext, columns)] * m[rcIndex(iNext, c, columns)];
                ops += 1; // the statement itself
                ops += 1; // rcIndex(r, iNext, columns)
                ops += 1; // rcIndex(iNext, c, columns)

                iNext++;                       ops += 1; // increment
            }
            ops += 1; // inner while final false evaluation

            // assignment + one rcIndex call
            result[rcIndex(r, c, columns)] = next;
            ops += 1; // assignment statement
            ops += 1; // rcIndex(r, c, columns)

            c++;                               ops += 1; // increment
        }
        ops += 1; // middle while final false evaluation

        r++;                                   ops += 1; // increment
    }
    ops += 1; // outer while final false evaluation

    return result; // 0 ops (plain return)
}

/*
 * Q4: Recursive Bubble Sort
 * This function is a recursive version of bubble sort.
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
 * This function prints a pattern.
 */
// PRE: n is a power of 2 greater than zero.
// PRE: Initial call should be to i = 0
// e.g. pattern(8, 0)
void pattern(int n, int i, int &ops)
{
    // count this "if" test
    ops += 1;
    if (n > 0)
    {
        // count this recursive call line once
        ops += 1;
        pattern(n / 2, i, ops);

        // Print i spaces
        ops += 3;               // cost of string(i, ' ')
        std::cout << string(i, ' ');
        ops += 1;               // cout statement itself

        // A loop to print n asterisks, each one followed by a space
        int ast = 0;
        ops += 1;               // ast = 0

        while (ast < n)
        {
            ops += 1;           // while condition (every evaluation)
            if (!(ast < n)) break;

            std::cout << "* ";
            ops += 1;           // cout statement

            ast++;
            ops += 1;           // increment
        }
        // *** no extra ops++ after the loop ***

        std::cout << std::endl;
        ops += 1;               // newline

        i += n;
        ops += 1;               // i += n

        // count this second recursive call once
        ops += 1;
        pattern(n / 2, i, ops);
    }
}

/*
 * Q6: Truth Table
 * This function draws a truth table with n variables.
 */
// Desc: Prints the first n columns of an n variable truth table
void tt(int n, int &ops)
{
    // rows = (int)pow(2, n);
    ops += 1;                              // cost of pow(2, n)
    int rows = (int)pow(2, n);             ops += 1; // assignment

    int columns = n;                        ops += 1; // assignment
    int r = 0;                              ops += 1; // assignment

    while (true) {
        ops += 1;                           // outer while condition evaluation
        if (!(r < rows)) break;

        int c = 0;                          ops += 1; // assignment

        while (true) {
            ops += 1;                       // inner while condition evaluation
            if (!(c < columns)) break;

            // if ((r / (int)pow(2, n - c - 1)) < 1)
            ops += 1;                       // if-condition evaluation
            ops += 1;                       // cost of pow(2, n - c - 1)
            if ((r / (int)pow(2, n - c - 1)) < 1) {
                std::cout << "T ";          ops += 1; // print T
            } else {
                std::cout << "F ";          ops += 1; // print F
            }

            c++;                            ops += 1; // increment
        }

        r++;                                ops += 1; // increment
        std::cout << std::endl;             ops += 1; // newline
    }
}

#endif
