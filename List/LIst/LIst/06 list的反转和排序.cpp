#include <iostream>
using namespace std;
#include <list>
#include <algorithm>

void printzsi(const list<int>& l) {
	for (list<int>::const_iterator it = l.begin(); it != l.end(); it++) {
		cout << *it << " ";
	}
	cout << endl;
}
bool myreverse(int val1, int val2) {
	//返回bool
	//倒序，前面大于后面，所以需要val1>val2，正序反之
	return val1 > val2;
}
void test06() {
	list<int>l1;
	for (int i = 0; i < 18; i++) {
		l1.push_back(i + 1);
	}
	cout << "l1 normal: ";
	printzsi(l1);

	//反转，利用成员函数
	l1.reverse();
	cout << "l1 reverse: ";
	printzsi(l1);

	//排序
	// list容器迭代器不可随机访问，不能用标准算法，可以用容器内部自带的函数
	//sort(l1.begin(),l1.end());
	//正序排列
	l1.sort();
	cout << "l1 sort: ";
	printzsi(l1);
	//倒序排列
	//需提供函数
	l1.sort(myreverse);
	cout << "l1 reverse sort: ";
	printzsi(l1);

}
int main06() {
	test06();
	system("pause");
	return 0;
}