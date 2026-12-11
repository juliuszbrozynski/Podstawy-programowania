#include <iostream>
#include <cstdlib>

using namespace std;

string gracz1, gracz2;
int punkty_gracza1=0, punkty_gracza2=0;

int main()
{

    cout << "Ruch gracza pierwszego" << endl << "Wpisz symbol (papier, kamien, nozyce): ";
    cin >> gracz1;
    system("cls");
    cout << "Ruch gracza drugiego" << endl << "Wpisz symbol (papier, kamien, nozyce): ";
    cin >> gracz2;
    system("cls");
    cout << "Gracz pierwszy wybral: " << gracz1 << endl;
    cout << "Gracz drugi wybral: " << gracz2 << endl;

    

    if (gracz1 == "nozyce" && gracz2 == "nozyce")
    {
        cout << "Remis!";
    }
    else if (gracz1 == "kamien" && gracz2 == "kamien")
    {
        cout << "Remis!";
    }
    else if (gracz1 == "papier" && gracz2 == "papier")
    {
        cout << "Remis!";
    }
    else if (gracz1 == "papier" && gracz2 == "kamien")  
    {
        cout << "Wygrywa gracz pierwszy!";
    }   
    else if (gracz1 == "papier" &&  gracz2 == "nozyce")
    {
        cout << "Wygrywa gracz drugi!";
    }
    else if (gracz1 == "kamien" &&  gracz2 == "papier")
    {
        cout << "Wygrywa gracz drugi!";
    }
    else if (gracz1 == "nozyce" &&  gracz2 == "papier")
    {
        cout << "Wygrywa gracz pierwszy!";
    }
    else if (gracz1 == "kamien" &&  gracz2 == "nozyce")
    {
        cout << "Wygrywa gracz pierwszy!";
    }
    else if (gracz1 == "nozyce" &&  gracz2 == "kamien")
    {
        cout << "Wygrywa gracz drugi!";
    }

    return 0;
}