#include <iostream>
#include <string>
using namespace std;
struct Date
{
	int date;
	int month;
	int year;
	Date() {};
	Date(int _date, int _month, int _year)
	{
		date = _date;
		month = _month;
		year = _year;
	}
};
struct Student
{
	string name;
	int age;
	Date dob;
	Student() {};

	Student(string _name, int _age, Date _dob)
	{
		name = _name;
		age = _age;
		dob = _dob;
	}
	void print()
	{
		cout << "Ten: " << name << ", ";
		cout << "Tuoi: " << age << ", ";
		cout << "Ngay sinh: " << dob.date << "/" << dob.month << "/" << dob.year << endl;
	}
};
int main()
{	
	// khai báo mảng, ở đây cũng là khai báo bằng con constructor
	Student students[3] = {
		Student("long", 19, Date(1,1,2007)),
		Student("Hieu", 19, Date(21,2,2006)),
		Student("Huy", 18, Date(9,2,2007))
	};
	for (int i = 0; i < 3; i++)
	{
		students[i].print();
	}

	// khai báo bằng constructor cùng với biến
	Student student_1("NGUYEN TRUNG HIEU", 18, Date(1, 1, 2002));
	student_1.print();
	// khai báo trực tiếp thông qua biến
	Student student_2{ "NGGUYEN TRA HUY", 18, Date(1,1,2007) };
	student_2.print();
	// khai báo thông qua phép gán
	Student student_3;
	student_3 = Student("BUI TRUNG TIN", 18, Date(11, 5, 2007));
	student_3.print();
	return 0;
}
