#include <iostream>
using namespace std;
#include <map>
#include <string>

void printzthr(map<int, int>& m) {
	for (map<int, int>::iterator it = m.begin(); it != m.end(); it++) {
		cout << "key = " << it->first << " value = " << it->second << endl;
	}
	cout << endl;
}
void test03() {
	map<int, int>m1;
	//插入
	m1.insert(pair<int, int>(1, 199));
	m1.insert(make_pair(2, 200));
	m1.insert(map<int, int>::value_type(3, 800));
	m1[8] = 80;
	printzthr(m1);

	//pos
	m1.erase(m1.begin());
	printzthr(m1);
	//键值key
	m1.erase(2);
	printzthr(m1);
	//区间
	map<int, int>::iterator itm = m1.begin();
	itm++;
	m1.erase(m1.begin(), itm);
	printzthr(m1);
	//clear清空
	m1.clear();
	printzthr(m1);
}
int main03() {
	test03();
	system("pause");
	return 0;
}