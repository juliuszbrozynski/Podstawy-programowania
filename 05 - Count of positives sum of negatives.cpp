#include <iostream>

using namespace std;

int tablica[10000];
int tablica_dodatnich [10000];
int n; //jest to liczba wartosci ktore znajduja sie w tablicy
int suma; //jest to suma liczb ujemnych znajdujacych sie w tablicy
int n_dodatnie=0;
int suma_liczb_dodatnich;

int main()
{
    cout << "Ile liczb chcesz dodac: ";
    cin >> n;

    for(int i=0;  i<n; i++)
    {
        cout << "Podaj " << i+1 << " liczbe: ";
        cin >> tablica [i];
    }

    for (int i=0; i<n; i++)
    {
        if (tablica[i] < 0)
        {
        suma = suma + tablica[i];
        }
    }

    for(int i=0; i<n; i++)
    {
        if(tablica[i] > 0)
        {
        n_dodatnie = n_dodatnie + 1;
        }
    }

    cout << "ilosc liczb dodatnich: " << n_dodatnie << endl;
    cout << "Suma liczb ujemnych wynosi: " << suma;


    return 0;
}