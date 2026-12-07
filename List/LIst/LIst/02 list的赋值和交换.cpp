#include <iostream>
using namespace std;
#include <list>

void printztw(const list<int>& l) {
	for (list<int>::const_iterator it = l.begin(); it != l.end(); it++) {
		cout << *it << " ";
	}
	cout << endl;
}
void test02() {
	list<int>l1;
	for (int i = 0; i < 15; i++) {
		l1.push_back(i + 1);
	}
	cout << "l1 = ";
	printztw(l1);
	
	list<int>l2;
	//赋值
	l2 = l1;
	cout << "l2 = ";
	printztw(l2);

	list<int>l3;
	//区间赋值
	l3.assign(l1.begin(), l1.end());
	cout << "l3 = ";
	printztw(l3);

	list<int>l4;
	//n个elem赋值
	l4.assign(19, 88);
	cout << "l4 = ";
	printztw(l4);

	list<int>l5;
	l5.assign(23, 100);
	cout << "交换前" << endl;
	cout << "l1 = ";
	printztw(l1);
	cout << "l5 = ";
	printztw(l5);
	//交换
	l5.swap(l1);
	cout << "交换后" << endl;
	cout << "l1 = ";
	printztw(l1);
	cout << "l5 = ";
	printztw(l5);
}
int main02() {
	test02();
	system("pause");
	return 0;
}