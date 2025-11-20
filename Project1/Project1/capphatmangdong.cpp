#include <iostream>
using namespace std;

int main()
{	
	int a[3];
	int* b = new int[3];
	for (int i = 0; i < 3; i++)
	{
		b[i] = 1;
	}
	cout << "Cac phan tu truoc khi them: " << endl;
	for (int i = 0; i < 3; i++)
	{
		cout << b[i] << " ";
	}
	cout << endl;
	// tao mot mang moi
	int* c = new int[4];
	//sao chep toan bo phan tu o mang cu sang mang moi
	for (int i = 0; i < 4; i++)
	{
		c[i] = b[i];
	}
	c[3] = 2;
	// xoa cac vung nho cu
	delete[] b;
	// gan vung nho moi cho con tro
	b = c;
	cout << "Cac phan tu sau khi them: " << endl;
	for (int i = 0; i < 4; i++)
	{
		cout << b[i] << " ";
	}
	return 0;
}