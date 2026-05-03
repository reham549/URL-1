#include "URLShortener.h"
#include <iostream>
#include <fstream>

bool URLShortener::isValidURL(string url)
{
    return (url.find("http://") == 0 || url.find("https://") == 0);
}

string URLShortener::generateShortURL(string url)
{
    string code = "url" + to_string(longToShort.size() + 1);
    return "short.ly/" + code;
}

void URLShortener::loadFromFile()
{
    ifstream file("data.txt");
    string longURL, shortURL;

    while (file >> longURL >> shortURL)
    {
        longToShort[longURL] = shortURL;
        shortToLong[shortURL] = longURL;
    }

    file.close();
}

void URLShortener::saveToFile()
{
    ofstream file("data.txt");

    for (auto x : longToShort)
    {
        file << x.first << " " << x.second << endl;
    }

    file.close();
}

void URLShortener::shortenURL()
{
    string longURL;
    cout << "Enter Long URL: ";
    cin >> longURL;

    if (!isValidURL(longURL))
    {
        cout << "Invalid URL!\n";
        return;
    }

    if (longToShort.find(longURL) != longToShort.end())
    {
        cout << "Short URL: " << longToShort[longURL] << endl;
        return;
    }

    string shortURL = generateShortURL(longURL);

    longToShort[longURL] = shortURL;
    shortToLong[shortURL] = longURL;

    saveToFile();

    cout << "Short URL: " << shortURL << endl;
}

void URLShortener::resolveURL()
{
    string shortURL;
    cout << "Enter Short URL: ";
    cin >> shortURL;

    if (shortToLong.find(shortURL) != shortToLong.end())
    {
        cout << "Original URL: " << shortToLong[shortURL] << endl;
    }
    else
    {
        cout << "Not found!\n";
    }
}