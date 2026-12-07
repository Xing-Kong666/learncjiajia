#include <iostream>
using namespace std;
#include <list>

void printzfiv(const list<int>& l) {
	for (list<int>::const_iterator it = l.begin(); it != l.end(); it++) {
		cout << *it << " ";
	}
	cout << endl;
}
void test05() {
	list<int>l1;
	l1.push_back(19);
	l1.push_back(11);
	l1.push_back(10);
	l1.push_back(14);
	cout << "l1: ";
	printzfiv(l1);
	//返回第一个元素
	cout << "l1.front() = " << l1.front() << endl;
	//返回最后一个元素
	cout << "l1.back() = " << l1.back() << endl;
	list<int>::iterator it = l1.begin();
	cout << "*it = " << *it << endl;
	//可左可右，属于双向迭代器，不可以通过[]和at随机访问
	cout << "*it = " << *it << " " << "*++it = " << *++it << endl;
	it = l1.end();
	cout << "*--it = " << *--it << endl;
}
int main05() {
	test05();
	system("pause");
	return 0;
}