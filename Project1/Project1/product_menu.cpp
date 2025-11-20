#include <iostream>
#include <string>
#include <iomanip>
using namespace std;
/*const float Pi = 3.14;
struct Circle
{
    float r;
    friend istream& operator >>(istream& is, Circle &circle)
    {
        cout << "Nhap ban kinh cua hinh tron: ";
        is >> circle.r;
        return is;
    }
    float chu_vi()
    {   
        return 2 * Pi * r;
    }
    float dien_tich()
    {
        return r * r * Pi;
    }
};
int main()
{   
    Circle circle;
    cin >> circle;
    cout << circle.chu_vi() << endl;
    cout << circle.dien_tich();
    return 0;
}*/
struct Product
{
    string name;
    long long price;
    long long quantity;
    friend istream& operator>>(istream& is, Product &product)
    {
        cout << "Nhap ten: ";
        is.ignore();
        getline(is, product.name);
        cout << "Nhap Don Gia: ";
        is >> product.price;
        cout << "Nhap so luong: ";
        is >> product.quantity;
        return is;
    }
    friend ostream& operator<<(ostream &os, Product product)
    {
        os << "Ten san pham: " << product.name << " , ";
        os << "Don gia: " << product.price << " , ";
        os << "So luong: " << product.quantity << endl;
        return os;
    }
};
int show_menu();
void print_menu(Product* products, int size);
void add_product(Product*& products, int &size);
void remove_product(Product*& products, int& size);
int main()
{   
    int size = 0;
    Product* products = new Product[size];
    while (true)
    {   
        system("cls");
        int chose = show_menu();
        switch (chose)
        {
        case 1:
            print_menu(products, size);
            break;
        case 2:
            add_product(products, size);
            break;
        case 3:
            remove_product(products, size);
            break;
        case 0:
            // thoat chuong trinh
            cout << "BYE BYE!";
            return 0;
        default:
            cout << "Lua chon khong hop le !!! ";
        }
        cout << "ban co muon tiep tuc khong ? (1 or 0)";
        bool is_continue;
        cin >> is_continue;
        if (!is_continue)
        {   
            cout << "BYE BYE";
            return 0;
        }

    }
    return 0;
}
int show_menu()
{   
    system("cls");
    int chose;
    cout << "=====Menu=====" << endl;
    cout << "1.Xem danh sach san pham " << endl;
    cout << "2.Them san pham " << endl;
    cout << "3.Xoa san pham " << endl;
    cout << "0.Thoat chuong trinh " << endl;
    cout << "Lua chon cua ban la: ";
    cin >> chose;
    return chose;
}
void print_menu(Product *products, int size)
{
    if (!size) //size == 0;
    {
        cout << "Chua co san pham nao!" << endl;
    }
    else
    {
        for (int i = 0; i < size; i++)
        {
            cout << products[i] << endl;
        }
    }
}
void add_product(Product* &products, int &size)
{   
    Product new_product;
    cout << "Nhap san pham moi ! " << endl;
    cin >> new_product;
    int new_size = size + 1;
    Product* tmp_products = new Product[new_size];
    for (int i = 0; i < size; i++)
    {
        tmp_products[i] = products[i];
    }
    tmp_products[new_size - 1] = new_product;
    delete[] products;
    products = tmp_products;
    size = new_size;
    cout << "Them san pham thanh cong ! " << endl;
}
void remove_product(Product*& products, int& size)
{   
    cout << "Nhap ten san pham can xoa: " << endl;
    string remove_name;
    cin.ignore();
    getline(cin, remove_name);
    int remove_index = -1;
    for (int i = 0; i < size; i++)
    {
        if (!remove_name.compare(products[i].name))
        {
            remove_index = i;
            break;
        }
    }
    if (remove_index == -1)
    {
        cout << "Khong tim thay san pham ! " << endl;
        return;
    }
    for (int i = remove_index; i < size - 1; i++)
    {
        products[i] = products[i + 1];
    }
    size--;
    Product* tmp_product = new Product[size];
    for (int i = 0; i < size; i++)
    {
        tmp_product[i] = products[i];
    }
    delete[] products;
    products = tmp_product;
    cout << "xoa thanh cong !!!" << endl;
}