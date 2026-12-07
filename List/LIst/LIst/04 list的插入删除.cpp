#include <iostream>
using namespace std;
#include <list>

void printzfo(const list<int>& l) {
	for (list<int>::const_iterator it = l.begin(); it != l.end(); it++) {
		cout << *it << " ";
	}
	cout << endl;
}
void test04() {
	list<int>l1;
	//尾插
	l1.push_back(10);
	l1.push_back(20);
	l1.push_back(30);
	//头插
	l1.push_front(142);
	l1.push_front(152);
	l1.push_front(162);
	printzfo(l1);

	//尾删
	l1.pop_back();
	//头删
	l1.pop_front();
	printzfo(l1);

	//pos位置插入elem
	l1.insert(l1.begin(), 1999);
	printzfo(l1);

	//pos位置插入n个elem
	l1.insert(l1.begin(), 10, 1);
	printzfo(l1);

	//pos位置插入区间数据[)
	list<int>l2;
	l2.insert(l2.begin(), l1.begin(), ++l1.begin());
	printzfo(l2);

	//删除pos位置数据
	l1.erase(l1.begin());
	printzfo(l1);

	//删除区间数据[)
	l1.erase(l1.begin(), ++l1.begin());
	printzfo(l1);

	l1.insert(l1.begin(), 10, 12);
	printzfo(l1);
	//移除与elem匹配的所有元素
	l1.remove(12);
	printzfo(l1);

	//清空
	l1.clear();
	printzfo(l1);
	
}
int main04() {
	test04();
	system("pause");
	return 0;
}