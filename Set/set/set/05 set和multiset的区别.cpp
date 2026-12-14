#include <iostream>
using namespace std;
#include <set>

void printzfiv(set<int>& s) {
	for (set<int>::iterator it = s.begin(); it != s.end(); it++) {
		cout << *it << " ";
	}
	cout << endl;
}
void test05() {
	set<int>s1;
	//set的insert会返回一个队组来表示插入成功或失败，这主要看bool值
	pair<set<int>::iterator,bool> p1=s1.insert(10);
	cout <<"第一次插入 ："<< p1.second << endl;
	p1 = s1.insert(10);
	cout << "第二次插入 ： " << p1.second << endl;

	//multiset只会返回一个迭代器，不会检测重复
	multiset<int>m1;
	m1.insert(100);
	m1.insert(100);
	m1.insert(100);
	for (multiset<int>::iterator it = m1.begin(); it != m1.end(); it++) {
		cout << *it << " ";
	}
	cout << endl;
}
int main05() {
	test05();
	system("pause");
	return 0;
}