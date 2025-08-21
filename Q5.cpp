#include <iostream>
using namespace std;

int main() {
    int rows, cols;

    cout << "Enter number of rows: ";
    cin >> rows;
    cout << "Enter number of columns: ";
    cin >> cols;

    int arr[50][50];

    cout << "Enter elements of the matrix:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cin >> arr[i][j];
        }
    }
  
    cout << "\nSum of each row:\n";
    for (int i = 0; i < rows; i++) {
        int r = 0;
        for (int j = 0; j < cols; j++) {
            r += arr[i][j];
        }
        cout << "Row " << i + 1 << " = " << r << endl;
    }

    cout << "\nSum of each column:\n";
    for (int j = 0; j < cols; j++) {
        int c = 0;
        for (int i = 0; i < rows; i++) {
            c += arr[i][j];
        }
        cout << "Column " << j + 1 << " = " << c << endl;
    }

    return 0;
}
