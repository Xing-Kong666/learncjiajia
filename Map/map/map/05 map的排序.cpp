#include <iostream>
using namespace std;
#include <map>
#include <string>

class cmp {
public:
	bool operator()(int val,int vall)const {
		return val > vall;
	}
};
void printzfiv(map<int, int,cmp>& m) {
	for (map<int, int,cmp>::iterator it = m.begin(); it != m.end(); it++) {
		cout << "key = " << it->first << " value = " << it->second << endl;
	}
	cout << endl;
}
void test05() {
	map<int, int,cmp>m1;
	m1.insert(make_pair(1, 10));
	m1.insert(make_pair(2, 30));
	m1.insert(make_pair(9, 20));
	m1.insert(make_pair(7, 20));
	m1.insert(make_pair(3, 20));
	printzfiv(m1);
	
}
int main05() {
	test05();
	system("pause");
	return 0;
}