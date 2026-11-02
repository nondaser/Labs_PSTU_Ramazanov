#include <iostream>
using namespace std;
int main() 
{
	const int N = 3, M = 4;
	int a[N][M] = 
	{
	{ 4, 9, 2, 7},
	{ 1, 15, 6, 3},
	{10, 5, 12, 8}
	};
	int mx = a[0][0], im = 0, jm = 0;
	
	for (int i = 0; i < N; i++)
		
		for (int j = 0; j < M; j++)
			
			if (a[i][j] > mx) { mx = a[i][j]; im = i; jm = j; }
	cout << "Max = " << mx << ", строка = " << im << ", столбец = " << jm <<
		endl;
	return 0;
}