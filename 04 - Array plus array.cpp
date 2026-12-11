#include <iostream>

using namespace std;

int tablica1 [10000];
int tablica2 [10000];
int suma_tablica1;
int suma_tablica2;
int suma_calosci;
int n_pierwsza_tablica, n_druga_tablica;


int main()
{

    cout << "Ile liczb ma znajdowac sie w tablicy pierwszej: ";
    cin >> n_pierwsza_tablica;

    cout << "Ile liczb ma znajdowac sie w tablicy drugiej: ";
    cin >> n_druga_tablica;

    for(int i=0;  i<n_pierwsza_tablica; i++)
    {
        cout << "Podaj " << i+1 << " liczbe do pierwszej tablicy: ";
        cin >> tablica1 [i];
        suma_tablica1 = suma_tablica1 + tablica1 [i];
    }

     cout << endl;

    for(int i=0;  i<n_druga_tablica; i++)
    {
        cout << "Podaj " << i+1 << " liczbe do drugiej tablicy: ";
        cin >> tablica2 [i];
        suma_tablica2 = suma_tablica2 + tablica2 [i];
    }

    suma_calosci = suma_tablica1 + suma_tablica2;
    
    cout << "Suma liczb z obu tablic wynosi: " << suma_calosci;

    return 0;
}
