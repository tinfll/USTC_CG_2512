#include "DArray.h"
#include <iostream>


int main(int argc, char** argv) {
	DArray a;
	a.InsertAt(0, 2.1);
	a.Print();
	std::cout << std::endl;

	a.PushBack(3.0);
	a.PushBack(3.1);
	a.PushBack(3.2);
	a.Print();
	std::cout << std::endl;

	a.DeleteAt(0);
	a.Print();
	std::cout << std::endl;

	a.InsertAt(0, 4.1);
	a.Print();
	std::cout << std::endl;

	DArray acopy = a; // 此处用到了拷贝构造函数
	acopy.Print();
	std::cout << std::endl;

	DArray acopy2(a); // 该语句等同于上面的语句，都是初始化
	acopy2.Print();
	std::cout << std::endl;

	DArray acopy3, acopy4;
	acopy4 = acopy3 = a; // 此处用到了赋值操作符号"="的重载
	acopy3.Print();
	acopy4.Print();
	std::cout << std::endl;

	DArray b;
	b.PushBack(21);
	b.Print();
	b.DeleteAt(0);
	b.Print();
	b.PushBack(22);
	b.SetSize(5);
	b.Print();
	std::cout << std::endl;

	DArray c;
	c.PushBack('a');
	c.PushBack('b');
	c.PushBack('c');
	c.InsertAt(0, 'd');
	c.Print();
	std::cout << std::endl;

	return 0;
}