#include <iostream>
#include <string>
#include <locale>

using namespace std;

const int N = 3;

struct Student {
    string prizv;
    string imya;
    string grupa;
    double bal;
};

int main() {
    setlocale(LC_CTYPE, "ukr");
    Student x[N];
    for (int i = 0; i < N; ++i) {
        cout << "Студент №" << i + 1 << "\n";

        cout << "Прізвище: ";
        cin >> x[i].prizv;

        cout << "Ім'я: ";
        cin >> x[i].imya;

        cout << "Група: ";
        cin >> x[i].grupa;

        cout << "Середній бал: ";
        cin >> x[i].bal;

        cout << "\n";
    }

    cout << "\n--- Вивід через індекс масиву ---\n";
    for (int i = 0; i < N; ++i) {
        if (x[i].bal > 3.5) {
            cout << "Прізвище = " << x[i].prizv
                << "\nГрупа = " << x[i].grupa
                << "\nСередній бал = " << x[i].bal << "\n\n";
        }
    }
    return 0;
}