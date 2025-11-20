#include <iostream>
#include <string>
using namespace std;
void input_integer(string label, int& n);
void input_array(int* arr, int size);
void print_array(int* arr, int size);
void push(int* &arr, int& size, int new_element);
int main()
{
	int n, x;
	input_integer("n= ", n);
	int* number = new int[n];
	cout << "Nhap mang: ";
	input_array(number, n);
	input_integer("x= ", x);
	push(number, n , x);
	cout << "Mang sau khi nhap: ";
	print_array(number, n);
	return 0;
}
void input_integer(string label, int& n)
{
	cout << label;
	cin >> n;
}
void input_array(int* arr, int size)
{	
	for (int i = 0; i < size; i++)
	{
		cin >> arr[i];
	}
}
void print_array(int* arr, int size)
{
	for (int i = 0; i < size; i++)
	{
		cout << arr[i] << " ";
	}
}
void push(int* &arr, int& size, int new_element)
{
	//tao 1 mang moi
	int new_size = size + 1;
	int* new_arr = new int[new_size];

	// copy toan bo mang cu sang mang moi va them phan tu moi vao cuoi
	for (int i = 0; i < size; i++)
	{
		new_arr[i] = arr[i];
	}
	new_arr[new_size - 1] = new_element;
	// xoa vung nho cu
	delete arr;
	
	// gan vung nho moi cho mang cu va tang size them 1
	arr = new_arr;
	size = new_size;
}