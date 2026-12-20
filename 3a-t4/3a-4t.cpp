#include <iostream>

using namespace std;

int main() {

    int k, i = 1, sum_k = 0, number;

    cout << “Введите количество целых чисел: “;

    cin >> k;

    do {

        cout << “Введите целое число №” << i << “: “;

        cin >> number;

        sum_k += number;

        i++;

    } while (i <= k);

    cout << “Сумма “ << k << “ чисел равна: “ << sum_k << endl;

    return 0;

}
