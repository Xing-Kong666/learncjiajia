#include <iostream>
using namespace std;
#include <set>
//set容器
/*
set为关联式容器，分为set和multiset，二者在插入元素时自动排序
set不允许有重复元素
multiset允许有重复元素出现
*/
void printzfir(set<int>& s) {
	for (set<int>::iterator it = s.begin(); it != s.end(); it++) {
		cout << *it << " ";
	}
	cout << endl;
}
void test01() {
	//默认构造
	set<int>s1;
	s1.insert(10);
	s1.insert(20);
	s1.insert(30);
	s1.insert(8);
	s1.insert(10);
	printzfir(s1);

	//拷贝构造
	set<int>s2(s1);
	printzfir(s2);

	//赋值
	set<int>s3;
	s3 = s1;

	//multiset测试
	multiset<int>m1;
	m1.insert(10);
	m1.insert(10);
	m1.insert(9);
	m1.insert(8);
	for (multiset<int>::iterator it = m1.begin(); it != m1.end(); it++) {
		cout << *it << " ";
	}
	cout << endl;
}
int main01() {
	test01();
	system("pause");
	return 0;
}