#include <iostream>
#include <ctime>
using namespace std;

string pickCountry(string random[]);
int getLength(string country);
void initializeDashes(string country, char dashes[], int length);
void printDashes(char dashes[], int length);
void playChance(string country, char dashes[], int length, int &chances);
bool isEqual(string country, char dash[], int length);

int main()
{
    srand(time(0));

    string countries[] = {"United States", "France", "Japan", "India", "Brazil", "Australia", "Canada", "Italy", "England", "China", "Vegas", "Paris", "Tokyo", "Mumbai", "Rio", "Sydney", "Toronto", "Rome", "London", "Beijing"};
    string country = pickCountry(countries);
    int length = getLength(country), chances = 8;
    char dashes[length];
    bool isWin = false;

    cout << country << " \n";

    cout << "\n\t\t ~~~~~~~ WELCOME TO HANGMAN GAME ~~~~~~~\n\n";
    cout << "\n\nThere are total " << length << " letters\n\n";
    for (int i = 0; i < length; i++)
    {
        cout << "- ";
    }
    cout << "\n";
    // cout << "Country: " << country << "\n";
    initializeDashes(country, dashes, length);
    while (chances && !isWin)
    {
        if (isEqual(country, dashes, length))
            isWin = true;
        else
            playChance(country, dashes, length, chances);
    }
    cout << (isWin ? "\n\t~_~  Hurrah! You WIN!  ~_~" : "\n\tx_x  Sorry, You LOST The Game  x_x");
    return 0;
}

string pickCountry(string random[])
{
    return random[rand() % 20];
}
int getLength(string country)
{
    int length = 0;
    while (country[length] != '\0')
    {
        length++;
    }
    return length;
}
void initializeDashes(string country, char dashes[], int length)
{
    for (int i = 0; i < length; i++)
    {
        if (country[i] == ' ')
        {
            dashes[i] = ' ';
            continue;
        }
        dashes[i] = '-';
    }
}
void playChance(string country, char dashes[], int length, int &chances)
{
    char input;
    cin >> input;
    bool isValidLetter = false;
    for (int i = 0; i < length; i++)
    {
        if (dashes[i] == '-' && (country[i] == toupper(input) || country[i] == tolower(input)))
        {
            dashes[i] = country[i];
            isValidLetter = true;
        }
    }
    if (!isValidLetter)
    {
        cout << "\nRemaining chances: " << --chances << "\n";
    }
    printDashes(dashes, length);
    cout << "\n";
}
void printDashes(char dashes[], int length)
{
    for (int i = 0; i < length; i++)
    {
        cout << dashes[i];
    }
}
bool isEqual(string country, char dash[], int length)
{
    bool flag = true;
    for (int i = 0; i < length; i++)
    {
        if (country[i] != dash[i])
        {
            flag = false;
        }
    }
    return flag;
}