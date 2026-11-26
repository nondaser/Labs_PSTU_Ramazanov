#include <iostream>
#include <cstring>
#include <clocale>
using namespace std;

bool isId(char* w)
{
    if (!isalpha(w[0]) && w[0] != '_') return false;
    for (int i = 1; w[i]; i++)
        if (!isalnum(w[i]) && w[i] != '_') return false;
    return true;
}

int main()
{
    setlocale(LC_ALL, "Russian");
    char s[256], res[256] = "", w[100];
    cout << "Введите строку:\n";
    cin.getline(s, 256);

    int len = strlen(s);
    if (len && s[len - 1] == '.') s[len - 1] = 0;

    int p = 0;
    bool first = true;
    for (int i = 0; ; i++)
    {
        if (s[i] != ' ' && s[i] != '\0')
            w[p++] = s[i];
        else if (p)
        {
            w[p] = 0;
            if (isId(w))
            {
                if (!first) strcat_s(res, " ");
                strcat_s(res, w);
                first = false;
            }
            p = 0;
            if (s[i] == '\0') break;
        }
        if (s[i] == '\0') break;
    }
    cout << "Результат: " << res << endl;
    return 0;
}