#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
	int n;
	do
	{
		cout << "\nNhap so nguyen duong n: ";
		cin >> n;
		if (n <= 0 || n >= 100)
			cout << "\nSo ban nhap ko hop le.";
	} while (n <= 0 || n >= 100);
	int s = 0;
	float k = 0.0;
	for (int i = 1; i <= n; i++)
	{
		s += i;
		k += 1.0 / i;
	}
	cout << "\nTong S: " << s;
	cout << fixed << setprecision(3);
	cout << "\nTong K: " << k;
	return 0;
}