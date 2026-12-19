#include <iostream>
using namespace std;

double mbledhja(double a, double b);
double zbritja(double a, double b);
double pjesetimi(double a, double b);
double shumezimi(double a, double b);
int main() {
    double a, b;
    int zgjedhja;

    cout << "===== KALKULATORI =====" << endl;
    cout << "1. Mbledhja" << endl;
    cout << "2. Zbritja" << endl;
    cout << "3. Shumezimi" << endl;
    cout << "4. Pjesetimi" << endl;

    cout << "Zgjedhni operacionin: ";
    cin >> zgjedhja;

    cout << "Shkruani dy numra: ";
    cin >> a >> b;

    switch (zgjedhja) {
        case 1:
            cout << "Rezultati: " << mbledhja(a, b);
            break;
        case 2:
            cout << "Rezultati: " << zbritja(a, b);
            break;
        case 3:
            cout << "Rezultati: " << shumezimi(a, b);
            break;
        case 4:
            if (b != 0)
                cout << "Rezultati: " << pjesetimi(a, b);
            else
                cout << "Nuk lejohet pjesetimi me zero!";
            break;

        default:
            cout << "Zgjedhje e gabuar!";
    }

    return 0;
}
