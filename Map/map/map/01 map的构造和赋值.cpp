#include <iostream>
using namespace std;
#include <map>
#include <string>

void printzfir(map<int, int>& m) {
	for (map<int, int>::iterator it = m.begin(); it != m.end(); it++) {
		cout << "key = " << it->first << " value = " << it->second << endl;
	}
	cout << endl;
}
void test01() {
	//map multimap 为关联式容器，能够对插入的元素排序（通过键值key，即对组的第一个参数）,通过键值来访问实值，底层结构为二叉树
	//优点：可通过键值key快速访问实值
	//map不允许key重复，multimap允许，二者的实值均可以重复

	//默认构造
	map<int,int>m;
	pair<int, int>p1(1, 4);
	pair<int, int>p2(2, 2);
	pair<int, int>p3(6, 22);
	pair<int, int>p4(3, 98);
	pair<int, int>p5(9, 138);
	m.insert(p1);
	m.insert(p2);
	m.insert(p3);
	m.insert(p4);
	m.insert(p5);
	printzfir(m);

	//拷贝构造
	map<int, int>m2(m);
	printzfir(m2);

	//重载赋值
	//map<int, int>m3 = m2;这样亦可以
	map<int, int>m3;
	m3 = m2;
	printzfir(m3);
}
int main01() {
	test01();
	system("pause");
	return 0;
}