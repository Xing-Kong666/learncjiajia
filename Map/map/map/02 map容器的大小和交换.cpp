#include <iostream>
using namespace std;
#include <map>
#include <string>

void printztwo(map<int, int>& m) {
	for (map<int, int>::iterator it = m.begin(); it != m.end(); it++) {
		cout << "key = " << it->first << " value = " << it->second << endl;
	}
	cout << endl;
}
void test02() {
	map<int, int>m1;
	m1.insert(pair<int, int>(1, 10));
	m1.insert(pair<int, int>(2, 20));
	m1.insert(pair<int, int>(3, 30));
	//大小
	cout << "m1.size() = " << m1.size() << endl;
	//判空，返回值1为空，0为不空
	if (!m1.empty())cout << "m1 is not empty" << endl;

	//交换
	map<int, int>m2;
	m2.insert(pair<int, int>(5, 9));
	m2.insert(pair<int, int>(2, 0));
	m2.insert(pair<int, int>(8, 1));
	cout << "交换前：" << endl;
	printztwo(m1);
	printztwo(m2);
	cout << "交换后：" << endl;
	m1.swap(m2);
	printztwo(m1);
	printztwo(m2);
}
int main02() {
	test02();
	system("pause");
	return 0;
}