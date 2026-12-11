#include <iostream>

using namespace std;

int liczby [4];
int liczby_dodatnie [4];
int suma;
int main()

{
    
    for(int i=0; i<4; i++)
    {
       cout << "Podaj " << i+1 << " dowolna liczbe calkowita: ";
       cin >> liczby [i];
    }
     cout << "Wybrany przez Ciebie zbior liczb:"<< endl << "[" <<liczby[0] << ", "<< liczby[1]<< ", "<< liczby[2] << ", "<< liczby[3]<< "]"<< endl;
    
    if(liczby[0] > 0)
        {
            liczby_dodatnie[0] = liczby[0];
        }
        else
        {
            liczby_dodatnie[0] = 0;
        }

        if(liczby[1] > 0)
        {
            liczby_dodatnie[1] = liczby[1];
        }
        else
        {
            liczby_dodatnie[1] = 0;
        }

        if(liczby[2] > 0)
        {
            liczby_dodatnie[2] = liczby[2];
        }
        else
        {
            liczby_dodatnie[2] = 0;
        }

        if(liczby[3] > 0)
        {
            liczby_dodatnie[3] = liczby[3];
        }
        else
        {
            liczby_dodatnie[3] = 0;
        }
        
        suma = liczby_dodatnie[0] + liczby_dodatnie[1] + liczby_dodatnie[2] + liczby_dodatnie[3];
    
        cout << "Suma liczb dodatnich wynosi: " << suma;

        return 0;
}
