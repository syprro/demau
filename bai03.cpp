#include <iostream>
#include <conio.h>
#include <string.h>
using namespace std;
struct Mathang
{
	char tenhang[41];
	char mahang[12];
	int so_luong;
	float don_gia;
};
void Nhap(Mathang& mh)
{
	cout << "\nNhap ten hang: ";
	cin.getline(mh.tenhang, 41);
	cout << "\nNhap ma hang: ";
	cin.getline(mh.mahang, 12);
	cout << "\nNhap so luong: ";
	cin >> mh.so_luong;
	cout << "\nNhap don gia: ";
	cin >> mh.don_gia;
}
void NhapD(Mathang a[], int& n)
{
	cout << "\nNhap so luong mat hang: ";
	cin >> n;
	for (int i = 0; i < n; i++)
	{
		cout << "\nNHAP MAT HANG THU " << i + 1 << ": ";
		cin.ignore();
		Nhap(a[i]);
	}
}
float Trigia(Mathang mh)
{
	return (mh.so_luong * mh.don_gia);
}
void Xuat(Mathang mh)
{
	cout << "\nTen hang: " << mh.tenhang;
	cout << "\nMa hang: " << mh.mahang;
	cout << "\nSo luong: " << mh.so_luong;
	cout << "\nDon gia: " << mh.don_gia;
	cout << "\nTri gia: " << Trigia(mh);
}
void XuatD(Mathang a[], int n)
{
	for (int i = 0; i < n; i++)
	{
		cout << "\n===>MAT HANG THU " << i + 1 << ": ";
		Xuat(a[i]);
	}
}
void ThemMH(Mathang a[], int& n)
{
	char x[12];
	cin.ignore();
	cout << "\nNhap ma hang can them: ";
	cin.getline(x, 12);
	for (int i = 0; i < n; i++)
	{
		if (strcmp(x, a[i].mahang) == 0)
		{
			cout << "\nMa hang da ton tai.";
			return;
		}
	}
	cout << "\nNhap ten hang: ";
	cin.getline(a[n].tenhang, 41);
	for (int i = 0; i < 12; i++)
	{
		a[n].mahang[i] = x[i];
		if (x[i] == '\0')
			break;
	}
	cout << "\nNhap so luong: ";
	cin >> a[n].so_luong;
	cout << "\nNhap don gia: ";
	cin >> a[n].don_gia;
	n++;
}
void TimMH(Mathang a[], int n)
{
	char x[12];
	cout << "\nNhap ma can tim: ";
	cin >> x;
	for (int i = 0; i < n; i++)
	{
		if (strcmp(a[i].mahang, x) == 0)
		{
			cout << "\nCo ma " << x << " tai vi tri " << i + 1;
			return;
		}
	}
}
void Sort(Mathang a[], int n)
{
	Mathang t;
	for (int i=0;i<n;i++)
		for (int j = n - 1; j > i; j--)
		{
			if (Trigia(a[j]) > Trigia(a[j - 1]))
			{
				t = a[j - 1];
				a[j - 1] = a[j];
				a[j] = t;
			}
		}
}
int main()
{
	Mathang mang[100];
	int somh;
	NhapD(mang, somh);
	XuatD(mang, somh);
	cout << "\n----------------------------\n";
	ThemMH(mang, somh);
	cout << "\nSau khi them mat hang la: ";
	XuatD(mang, somh);
	cout << "\n----------------------------\n";
	TimMH(mang, somh);
	cout << "\n----------------------------\n";
	Sort(mang, somh);
	cout << "\nMat hang sau khi sx theo tri gia giam: ";
	XuatD(mang, somh);
	cout << "\nDONE!!\n";
	int l = _getch();
}