#include <iostream>

using namespace std;

int liczba_godzin, litry;

int main()
{
    
    cout << "Podaj liczbe godzin jazdy rowerem: ";
    cin >> liczba_godzin;

    litry = liczba_godzin * 0.5;

    cout << "Litry wody konieczne do wypicia: " << litry;

    return 0;
}