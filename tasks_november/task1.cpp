#include <iostream>
using namespace std;


int main() 


{
	int a[] = { 3, 7, -2, 7, 0, -2, 5, -2, 7 };
	const int n = sizeof(a) / sizeof(a[0]);
	int mx = a[0], mn = a[0];
	int imx = 0, imn = 0; // индексы первого вхождения
	int cmx = 1, cmn = 1; // количество
	
	for (int i = 1; i < n; i++) 
	
	{
		if (a[i] > mx) { mx = a[i]; imx = i; cmx = 1; }
		else if (a[i] == mx) cmx++;
		if (a[i] < mn) { mn = a[i]; imn = i; cmn = 1; }
		else if (a[i] == mn) cmn++;
	}


	cout << "Max = " << mx << ", индекс = " << imx << ", количество = " <<
		cmx << endl;
	cout << "Min = " << mn << ", индекс = " << imn << ", количество = " <<
		cmn << endl;
	return 0;
}