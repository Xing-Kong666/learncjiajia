#include <iostream>
using namespace std;
#include <set>

void printztwo(set<int>& s) {
	for (set<int>::iterator it = s.begin(); it != s.end(); it++) {
		cout << *it << " ";
	}
	cout << endl;
}
void test02() {
	set<int>s1;
	s1.insert(10);
	s1.insert(20);
	s1.insert(30);
	s1.insert(40);
	s1.insert(50);
	//ÅĞ¿Õ
	if (!s1.empty()) {
		//·µ»Ø´óĞ¡
		cout << "s1.size = " << s1.size() << endl;
		printztwo(s1);
	}
	else cout << "NULL" << endl;

	set<int>s2;
	s2.insert(199);
	s2.insert(129);
	s2.insert(149);
	s2.insert(159);
	s2.insert(109);
	s2.insert(179);
	cout << "before the exchange: " << endl;
	printztwo(s1);
	printztwo(s2);
	s2.swap(s1);
	cout << "after the exchange: " << endl;
	printztwo(s1);
	printztwo(s2);
}
int main02() {
	test02();
	system("pause");
	return 0;
}