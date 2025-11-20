#include <iostream>
#include <math.h>
#include <string>
using namespace std;
/*
các bước:
1. cần ghi đè lên hàm cin và cout để phục vụ cho việc nhập và xuất products
2. cần tạo ra một hàm để hiển thị các mục lựa chọn ( show_product ).
- Ở đây ta có thể sử dụng vòng lặp while và một biến tùy ý như choice để tạo ra sự lựa chọn.
3. tạo ra các hàm để nhập thêm, xóa, và dừng chương trình.
- Hàm nhập thêm sản phẩm ( add_product ):
+ Trước hết khai báo một biến mới ( new_product ) và 1 con trỏ để quản lí một mảng động mới.
+ Copy hết tất cả các phần tử ở mảng cũ sang mảng mới và thêm sản phẩm mới vào cuối mảng.
+ giải phóng mảng cũ và copy hết phần tử ở mảng mới sang lại mảng cũ sau đó size++;
- Hàm xóa phần tử:
+ Xóa phần tử ở mảng cũ; size--
+ copy hết phần tử ở mảng cũ sang mảng động mới.
+ Giải phóng mảng cũ sau đó gán ngược lại các phần tử ở mảng mới về lại mảng cũ.
*/
struct Product
{
	string name;
	long long price;
	long long quantity;
	friend istream& operator>>(istream& is, Product &product)
	{
		cout << "Nhap ten san pham: ";
		getline(is, product.name);
		cout << "Nhap don gia: ";
		is >> product.price;
		cout << "Nhap so luong: ";
		is >> product.quantity;
		return is;
	}
	friend ostream& operator<<(ostream& os, Product product)
	{
		os << "Ten san pham: " << product.name << " , " << "Don gia san pham: " << product.price;
		os << " , " << "So luong san pham: " << product.quantity << endl;
		return os;
	}
};
int show_menu();
void print_products(Product* product, int size);
void add_products(Product*& product, int &size);
void remove_products(Product*& product, int& size);
int main()
{	
	int size = 0;
	Product* product = new Product[size];
	
	while (true)
	{	
		system("cls");
		int choice = show_menu();
		switch (choice)
		{
		case 1:
			print_products(product, size);
			break;
		case 2:
			add_products(product, size);
			break;
		case 3:
			remove_products(product, size);
			break;
		case 0:
			// Dung chuong trinh
			cout << "BYE BYE !!";
			return 0;
		default:
			cout << "Lua chon khong hop le !" << endl;

		}
		cout << "Ban co muon tiep tuc khong ? (1/0) : ";
		bool is_continue;
		cin >> is_continue;
		if (!is_continue)
		{
			cout << "BYE BYE !!!";
			return 0;
		}
	}
	return 0;
}
int show_menu()
{	
	system("cls");
	int choice;
	cout << "======MENU======" << endl;
	cout << "1.Xem danh sach san pham." << endl;
	cout << "2. Them san pham moi. " << endl;
	cout << "3. Xoa san pham. " << endl;
	cout << "0. Dung chuong trinh. " << endl;
	cin >> choice;
	return choice;
}
void print_products(Product *product, int size)
{	
	if (!size) // size == 0
	{
		cout << "Chua co san pham nao !" << endl;
	}
	else
	{	
		cout << "DANH SACH CAC SAN PHAM " << endl;
		for (int i = 0; i < size; i++)
		{	
			cout << product[i] << endl;
		}
	}
}
void add_products(Product*& product, int& size)
{
	Product new_product;
	cin.ignore();
	cin >> new_product;
	int new_size = size + 1;
	Product* tmp_product = new Product[new_size];
	for (int i = 0; i < size; i++)
	{
		tmp_product[i] = product[i];
	}
	tmp_product[new_size - 1] = new_product;
	delete[] product;
	product = tmp_product;
	size = new_size;
	cout << "Them thanh cong !!! " << endl;
}
void remove_products(Product*& product, int &size)
{	
	int index = -1;
	string name_product;
	cin.ignore();
	cout << "Nhap ten san pham can xoa: ";
	getline(cin, name_product);
	for (int i = 0; i < size; i++)
	{
		if (!name_product.compare(product[i].name))
		{
			index = i;
			break;
		}
	}
	if (index == -1)
	{
		cout << "Khong tim thay san pham !!!" << endl;
		return;
	}
	for (int i = index; i < size - 1; i++)
	{
		product[i] = product[i + 1];
	}
	size--;
	Product* tmp_product = new Product[size];
	for (int i = 0; i < size; i++)
	{
		tmp_product[i] = product[i];
	}
	delete[] product;
	product = tmp_product;
	cout << "Xoa thanh cong !!!" << endl;
}
