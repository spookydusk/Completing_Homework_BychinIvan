#include <iostream>
#include <string>
#include <clocale>
using namespace std;

int main()
{
	setlocale(LC_ALL, "Russian");
	string word;
	cout << "Введи слово: ";
	getline(cin, word);
	if (word.length() > 5)
		word[0] = 'X';
	else
		word[word.size() - 1] = 'X';
	for (int i = word.size() - 1; i >= 0; i--)
		cout << word[i];

	return 0;
}