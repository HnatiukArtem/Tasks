#include <iostream>
using namespace std;

int main()
{
    /*
    //Task 1
    int array[10];
    int suma = 0;

    cout << "Enter 10 integers: \n";
    for (int i = 0; i < 10; i++) {
        cin >> array[i];
    }

    //Вывод елементов
    cout << "Elements of array: \n";
    for (int i = 0; i < 10; i++) {
        cout << array[i];
        suma += array[i];
    }
    //Вывод cуммы
    cout << "\n Sum of elements: \n" << suma << endl;

    return 0;
    */

    /*
    //Task 10
    int array[3];

    // Show matrix
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cin >> array[i][j];
        }
    }

    // Транспонування
    for (int i = 0; i < 3; i++) {
        for (int j = i + 1; j < 3; j++) {
            swap(array[i][j]. array[j][i]);
        }
    }

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout >> array[i][j];
        }
        cout << endl;
    }
    return 0;
    */

    /*
    //Task 6
    cout << "Enter integers: \n";
    int arr[3][3];
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cin >> arr[i][j];
        }
    }
    
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
    */

    //Task 7
    cout << "Enter integers: \n";
    int array[4][4];
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            cin >> array[i][j];
        }
    }

    int sum = 0;
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            sum += array[i][j];
        }
        cout << "Suma: " << sum << endl;
        sum = 0;
    }
    return 0;
}




