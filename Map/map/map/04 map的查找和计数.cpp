#include <iostream>
using namespace std;
#include <map>
#include <string>

void printzfou(map<int, int>& m) {
	for (map<int, int>::iterator it = m.begin(); it != m.end(); it++) {
		cout << "key = " << it->first << " value = " << it->second << endl;
	}
	cout << endl;
}
void test04() {
	map<int, int>m1;
	m1.insert(make_pair(1, 10));
	m1.insert(make_pair(2, 30));
	m1.insert(make_pair(3, 20));
	printzfou(m1);
	//查找
	map<int, int>::iterator pos = m1.find(2);
	if (pos != m1.end())cout << "find successfully!" << endl << "key = " << pos->first << " value = " << pos->second << endl;
	//计数
	cout << "map key = 2" << "的个数为" << m1.count(2) << endl;
	multimap<int, int>m2;
	m2.insert(make_pair(2, 11));
	m2.insert(make_pair(2, 12));
	m2.insert(make_pair(2, 10));
	m2.insert(make_pair(2, 18));
	m2.insert(make_pair(2, 13));
	cout << "multimap key = 2" << "的个数为" << m2.count(2) << endl;
}
int main04() {
	test04();
	system("pause");
	return 0;
}