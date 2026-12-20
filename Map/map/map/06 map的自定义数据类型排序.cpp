#include <iostream>
using namespace std;
#include <map>
#include <string>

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
	bool operator()(const person&p1,const person&p2)const {
		return p1.m_age>p2.m_age;
	}
};

void printzfiv(map<person,int, cmp>& m) {
	for (map<person,int, cmp>::iterator it = m.begin(); it != m.end(); it++) {
		cout << "key.name = " << it->first.m_name << " key.age = " <<it->first.m_age<<" value = "<<it->second << endl;
	}
	cout << endl;
}
void test06() {
	map<person,int, cmp>m1;
	person p1("ĞÜ´ó", 25);
	person p2("ĞÜ¶ş", 23);
	person p3("¹âÍ·Ç¿",24);
	person p4("¼ª¼ª", 22);
	person p5("Ã«Ã«", 20);
	person p6("ÂÜ²·Í·", 22);
	person p7("±Ä±Ä", 22);
	person p8("Í¿Í¿", 19);
	m1.insert(make_pair(p1,100));
	m1.insert(make_pair(p2,90));
	m1.insert(make_pair(p3,110));
	m1.insert(make_pair(p4,50));
	m1.insert(make_pair(p5,40));
	m1.insert(make_pair(p6,40));
	m1.insert(make_pair(p7,40));
	m1.insert(make_pair(p8,30));
	printzfiv(m1);

}
int main06() {
	test06();
	system("pause");
	return 0;
}