#include <iostream>
using namespace std;
void NhiPhan(int n)
{
	if (n < 2)
		cout << n;
	else
	{
		NhiPhan(n / 2);
		cout << n % 2;
	}
}
int main()
{
	int n;
	do
	{
		cout << "\nNhap so n (0<n<100): ";
		cin >> n;
		if (n <= 0 || n >= 100)
			cout << "\nSo ban nhap ko hop le.";
	} while (n <= 0 || n >= 100);
	cout << "\nSo thap phan chuyen sang nhi phan la: ";
	NhiPhan(n);
	return 0;
}