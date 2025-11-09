//Бирило Роман 5 группа 1 курс
//Разделителями между словами являются некоторое множество знаков препинания.
// Из каждой строки удалить слова, длина которых больше длины последнего слова


#include <iostream>
#include <regex>
#include <string>
#include <vector>
using namespace std;
int main()
{
    const char* s1 = "vjdk oosfk, sfkojfs, fjdobb";
    char* wordss[10];
    int size = strlen(s1);
    int j = 0, wordcount = 0, delimiters[20];
    for (int i = 0; i < size; i++)
    {
        if (s1[i] == ' ' || s1[i] == '.' || s1[i] == '!' || s1[i] == '?' || s1[i] == ',')
        {
            wordcount++;
            delimiters[j] = i;
            j++;
        }
    }

    char substring[10];
    for (int i = 0; i < j; i++)
    {

        strncpy(substring, s1 + delimiters[i], delimiters[i + 1] - delimiters[i]);
        wordss[i] = substring;
    }

    for (int i = 0; i < 4; i++)
    {
        cout << wordss[i] << " ";
    }
    cout << endl << endl;





    string str = "vjdk oosfk, sfkojfs, fjdobb";
    vector <string> words;
    int wordcount1 = 0;
    regex r("^[a-zA-Z]+$");
    smatch m;
    for (sregex_iterator i = sregex_iterator(str.begin(), str.end(), r); i != sregex_iterator(); i++)
    {
        words.push_back(m.str());
        wordcount1++;
    }

    for (int i = 0; i < words.size(); i++)
    {
        cout << words[i] << " ";
    }
    cout << wordcount1;
}

