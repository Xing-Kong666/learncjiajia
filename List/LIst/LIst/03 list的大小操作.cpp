#include <iostream>
using namespace std;
#include <list>

void printztr(const list<int>& l) {
	for (list<int>::const_iterator it = l.begin(); it != l.end(); it++) {
		cout << *it << " ";
	}
	cout << endl;
}
void test03() {
	list<int>l1;
	l1.push_back(10);
	l1.push_back(20);
	l1.push_back(30);
	l1.push_back(40);
	printztr(l1);
	//大小
	cout << "l1.size() = " << l1.size() << endl;
	//判空
	if (l1.empty()) {
		cout << "l1 为空" << endl;
	}
	else {
		cout << "l1 不为空" << endl;
	}
	//重新指定大小，0填充多余空间
	l1.resize(8);
	printztr(l1);
	//重新指定大小，elem填充多余空间
	l1.resize(14, 1999);
	printztr(l1);
}
int main03() {
	test03();
	system("pause");
	return 0;
}