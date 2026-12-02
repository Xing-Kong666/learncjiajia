#include <iostream>
using namespace std;
#include <deque>

void printzfo(const deque<int>& d) {
	for (deque<int>::const_iterator it = d.begin(); it != d.end(); it++) {
		cout << *it << " ";
	}
	cout << endl;
}
void test04() {
	deque<int>d1;
	//头插尾插，头删尾删
	d1.push_back(42);
	d1.push_front(52);
	d1.push_back(412);
	d1.push_front(526);

	d1.pop_back();
	d1.pop_front();
	printzfo(d1);

	//insert插入
	//pos位置插入elem
	d1.insert(d1.begin(), 25);
	printzfo(d1);
	//pos位置插入n个elem
	d1.insert(d1.begin(), 3, 13);
	printzfo(d1);
	//pos位置插入区间，区间左闭右开
	deque<int>d2;
	d2.insert(d2.begin(), d1.begin(), d1.begin() + 5);
	printzfo(d2);

	//erase删除
	//pos位置删除
	d2.erase(d2.begin());
	printzfo(d2);
	//区间删除，左闭右开
	d2.erase(d2.begin(), d2.begin() + 2);
	printzfo(d2);
	//全部清空
	d2.clear();
	printzfo(d2);

}

int main04() {
	test04();
	system("pause");
	return 0;
}