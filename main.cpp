#include <iostream>
using namespace std;


double pjesetimi(double a, double b);

int main() {
    double a, b;
    int zgjedhja;

    cout << "===== KALKULATORI =====" << endl;

   
    cout << "4. Pjesetimi" << endl;

    cout << "Zgjedhni operacionin: ";
    cin >> zgjedhja;

    cout << "Shkruani dy numra: ";
    cin >> a >> b;

    switch (zgjedhja) {

       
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