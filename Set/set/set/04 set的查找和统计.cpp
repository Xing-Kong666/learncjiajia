#include <iostream>
using namespace std;
#include <set>

void printzfou(set<int>& s) {
	for (set<int>::iterator it = s.begin(); it != s.end(); it++) {
		cout << *it << " ";
	}
	cout << endl;
}
void test04() {
	set<int>s1;
	s1.insert(10);
	s1.insert(20);
	s1.insert(30);
	s1.insert(40);
	printzfou(s1);

	//查找,找到返回迭代器位置，没找到返回x.end()
	set<int>::iterator it=s1.find(10);
	if (it != s1.end()) {
		cout << "find the elem : " << *it << endl;
	}

	//查找元素个数,set容器不重复，数量为0或1
	cout << "the number of 10 = "<<s1.count(10) << endl;

	//测试multiset
	multiset<int>m1;
	m1.insert(10);
	m1.insert(10);
	m1.insert(10);
	m1.insert(10);
	m1.insert(10);
	cout << "the number of 10(multiset) = " << m1.count(10) << endl;
}
int main04() {
	test04();
	system("pause");
	return 0;
}