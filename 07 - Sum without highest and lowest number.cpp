#include <iostream>

using namespace std;

int tablica[1000];
int n;
int najmniejsza;
int najwieksza;
int suma, suma_wlasciwa;


int main ()
{
    cout << "Wybierz ile liczb ma zawierac tablica: ";
    cin >> n;
    

    for(int i=0; i<n ;i++)
    {
        cout << "Podaj wartosc " << i+1 << " liczby: ";
        cin >> tablica [i];
        suma = suma + tablica[i];

        if(i == 0 || tablica[i] < najmniejsza)
        {
            najmniejsza = tablica[i];
        }
        if(i == 0 || tablica[i] > najwieksza)
        {
            najwieksza = tablica [i];
        }
    }
    suma_wlasciwa = suma - najmniejsza - najwieksza;

    cout << "Suma bez namnijeszej i najwiekszej liczby: " << suma_wlasciwa;
    

    return 0;
}