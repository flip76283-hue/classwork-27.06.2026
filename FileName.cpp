#include <iostream>
#include <string>

using namespace std;


string randomSymbol()
{
    int x = rand() % 6;

    if (x == 0) return "🍒";
    if (x == 1) return "🍋";
    if (x == 2) return "🍊";
    if (x == 3) return "⭐";
    if (x == 4) return "💎";

    return "7";
}


int main()
{
    string a, b, c;
    string enter;

    cout << "🎰 Однорукий бандит 🎰\n";
    cout << "Натисніть Enter для гри\n";


    while (true)
    {
        getline(cin, enter);


        a = randomSymbol();
        b = randomSymbol();
        c = randomSymbol();


        cout << "\n";
        cout << a << " | "
            << b << " | "
            << c << "\n";


        if (a == "7" && b == "7" && c == "7")
        {
            cout << "ДЖЕКПОТ! +1000 монет\n";
        }
        else if (a == b && b == c)
        {
            cout << "Великий виграш! +500 монет\n";
        }
        else if (a == b || a == c || b == c)
        {
            cout << "Малий виграш! +100 монет\n";
        }
        else
        {
            cout << "Програш\n";
        }


        cout << "\nEnter - ще раз\n";
    }


    return 0;
}