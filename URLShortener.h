#ifndef URLSHORTENER_H
#define URLSHORTENER_H

#include <map>
#include <string>
using namespace std;

class URLShortener
{
private:
    map<string, string> longToShort;
    map<string, string> shortToLong;

public:
    bool isValidURL(string url);
    string generateShortURL(string url);
    void loadFromFile();
    void saveToFile();
    void shortenURL();
    void resolveURL();
};
#endif