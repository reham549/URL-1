
#include <iostream>
#include "URLShortener.h"
using namespace std;

int main()
{
    URLShortener app;
    app.loadFromFile();

    int choice;

    do
    {
        cout << "\n1. Shorten URL\n2. Resolve URL\n3. Exit\n";
        cout << "Choose: ";
        cin >> choice;

        if (choice == 1)
            app.shortenURL();
        else if (choice == 2)
            app.resolveURL();

    } while (choice != 3);

    return 0;
}