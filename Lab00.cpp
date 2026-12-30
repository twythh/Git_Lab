
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int* A = new int[n];

    for (int i = 0; i < n; i++) {
        cin >> A[i];
    }

    // индексы положительных элементов
    int* idx = new int[n];
    int k = 0;

    for (int i = 0; i < n; i++) {
        if (A[i] > 0) {
            idx[k] = i;
            k++;
        }
    }

    // прямой выбор минимума среди положительных
    for (int i = 0; i < k - 1; i++) {
        int minPos = i;

        for (int j = i + 1; j < k; j++) {
            if (A[idx[j]] < A[idx[minPos]]) {
                minPos = j;
            }
        }

        if (minPos != i) {
            int temp = A[idx[i]];
            A[idx[i]] = A[idx[minPos]];
            A[idx[minPos]] = temp;
        }
    }

    // подсчет положительных, отрицательных и нулевых элементов
    int positive = 0;
    int negative = 0;
    int zero = 0;

    for (int i = 0; i < n; i++) {
        if (A[i] > 0) {
            positive++;
        }
        else if (A[i] < 0) {
            negative++;
        }
        else {
            zero++;
        }
    }

    // вывод отсортированного массива
    for (int i = 0; i < n; i++) {
        if (i > 0) cout << " ";
        cout << A[i];
    }

    cout << endl;

    // вывод дополнительной информации
    cout << "Positive elements: " << positive << endl;
    cout << "Negative elements: " << negative << endl;
    cout << "Zero elements: " << zero << endl;

    delete[] idx;
    delete[] A;

    return 0;
}
