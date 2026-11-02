#include <iostream>
using namespace std;
int main() 
{
	int a[] = { 1, 3, 5, 7, 9, 12 };
	const int n = sizeof(a) / sizeof(a[0]);
	
	bool ok = true; // флажок
	
	for (int i = 1; i < n; i++) 
	
	{
		if (a[i] < a[i - 1]) // нарушен порядок
		{ 
			ok = false;
			break;
		}
	}
	cout << (ok ? "Массив упорядочен по возрастанию" : "Массив НЕ
		упорядочен") << endl;
		return 0;
}