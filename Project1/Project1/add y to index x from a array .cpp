#include <iostream>
#include <string>
using namespace std;
void input_integer(string label, int &n);
void input_array(int* arr, int size);
void print_array(int* arr, int size);
void add_element(int* &arr, int &size, int index, int new_element);
int main()
{	
	int n, x, y;
	input_integer("n= ", n);
	cout << "Nhap mang: ";
	int* numbers = new int[n];
	input_array(numbers, n);
	input_integer("x= ", x);
	input_integer("y= ", y);
	add_element(numbers, n, x, y);
	cout << "Mang sau khi them: ";
	print_array(numbers, n);
	return 0;
}
void input_integer(string label, int &n)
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
void add_element(int* &arr, int &size,int index , int new_element)
{	
	int new_size = size + 1;
	int *new_arr = new int[new_size];
	for (int i = 0; i < size; i++)
	{
		new_arr[i] = arr[i];
	}
	for (int i = new_size; i > index; i--)
	{
		new_arr[i] = new_arr[i - 1];
	}
	new_arr[index] = new_element;
	delete[] arr;
	arr = new_arr;
	size = new_size;
}