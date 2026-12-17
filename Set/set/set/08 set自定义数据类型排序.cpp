#include <iostream>
using namespace std;
#include <string>
#include <set>

class person {
public:
	person(string name, int age) {
		m_name = name;
		m_age = age;
	}
	string m_name;
	int m_age;
};
class cmp {
public:
	bool operator()(const person p1,const person p2)const {
		return p1.m_age > p2.m_age;
	}
};
void printzeig(set<person,cmp>& s) {
	for (set<person,cmp>::iterator it = s.begin(); it != s.end(); it++) {
		cout << "m_name = " << it->m_name << " m_age = " << it->m_age<<endl;
	}
	cout << endl;
}
void test08() {
	set<person, cmp>s1;
	person p1("Â··É", 19);
	person p2("ÃùÈË", 20);
	person p3("Ì¿ÖÎÀÉ", 18);
	person p4("Ë÷Â¡", 21);

	s1.insert(p1);
	s1.insert(p2);
	s1.insert(p3);
	s1.insert(p4);
	printzeig(s1);
}
int main() {
	test08();
	system("pause");
	return 0;
}