// PF ASSIGNMENT 2 Code 3.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int rowTotal(const int t[][4], int row) {
    int sum = 0;
    for (int c = 0; c < 4; c++) sum += t[row][c];
    return sum;
}
int colTotal(const int t[][4], int rows, int col) {
    int sum = 0;
    for (int r = 0; r < rows; r++) sum += t[r][col];
    return sum;
}
void printTable(const int t[][4], int rows) {
    cout << "Shop\tW1\tW2\tW3\tW4\tTotal\n";
    for (int r = 0; r < rows; r++) {
        cout << r + 1;
        for (int c = 0; c < 4; c++) cout << '\t' << t[r][c];
        cout << '\t' << rowTotal(t, r) << '\n';
    }
    cout << "Total";
    int grand = 0;
    for (int c = 0; c < 4; c++) {
        cout << '\t' << colTotal(t, rows, c);
        grand += colTotal(t, rows, c);
    }
    cout << '\t' << grand << '\n';
}

int main() {
    int sales[3][4];
    for (int r = 0; r < 3; r++)
        for (int c = 0; c < 4; c++) {
            cout << "Shop " << r + 1 << " week " << c + 1 << ": ";
            while (!(cin >> sales[r][c]) || sales[r][c] < 0) {
                if (cin.eof()) return 1;
                cin.clear();
                cin.ignore(1000, '\n');
                cout << "Enter 0 or more: ";
            }
        }
    printTable(sales, 3);
    int shop = 0, week = 0;
    for (int r = 1; r < 3; r++)
        if (rowTotal(sales, r) > rowTotal(sales, shop)) shop = r;
    for (int c = 1; c < 4; c++)
        if (colTotal(sales, 3, c) > colTotal(sales, 3, week)) week = c;
    cout << "Best shop: " << shop + 1 << "\nBest week: " << week + 1 << '\n';
    cout << "Offset of sales[2][1]: " << &sales[2][1] - &sales[0][0] << '\n';
}

