#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
#include <vector>
#include <clocale>
using namespace std;
bool hasDuplicateWords(const string& line)
{
    istringstream iss(line);
    vector<string> words;
    string word;
    while (iss >> word) words.push_back(word);
    for (size_t i = 0; i < words.size(); i++)
        for (size_t j = i + 1; j < words.size(); j++)
            if (words[i] == words[j]) return true;
    return false;
}
int countVowels(const string& s)
{
    int cnt = 0;
    string vowels = "аеёиоуыэюяАЕЁИОУЫЭЮЯaeiouyAEIOUY";
    for (char c : s)
        if (vowels.find(c) != string::npos) cnt++;
    return cnt;
}
int main()
{
    setlocale(LC_ALL, "Russian");
    ofstream f1("F1.txt");
    f1 << "привет мир привет\n";
    f1 << "один два три четыре\n";
    f1 << "тест тест проверка\n";
    f1 << "яблоко груша банан\n";
    f1 << "дом дом сад\n";
    f1 << "дерево булыжник камень\n";
    f1 << "небо облако звезда\n";
    f1 << "лист бумага тетрадь\n";
    f1 << "диск дискета флешка\n";
    f1 << "кирка топор лопата\n";
    f1.close();
    ifstream in("F1.txt");
    ofstream f2("F2.txt");
    string line;
    while (getline(in, line))
        if (hasDuplicateWords(line))
            f2 << line << endl;
    in.close();
    f2.close();
    ifstream f2in("F2.txt");
    string lastLine;
    while (getline(f2in, line)) lastLine = line;
    cout << "Количество гласных в последней строке: " << countVowels(lastLine) << endl;
    return 0;
}
