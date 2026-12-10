#include <iostream>
using namespace std;
#include <list>
#include <string>

class person {
public:
	person(string name,int age,int height,int weight){
		m_name = name;
		m_age = age;
		m_height = height;
		m_weight = weight;
	}
	string m_name;
	int m_age;
	int m_height;
	int m_weight;
};
bool cmp(person& p1, person& p2) {
	if (p1.m_age == p2.m_age) {
		//此为高级排序，高级排序一般前置条件，高级排序一般添加点条件逻辑判断就可以
		return p1.m_weight > p2.m_weight;
	}
	//前小于后为真，升序排
	//前大于后为真，降序排
	return p1.m_age < p2.m_age;
}
void printzse(const list<person>& p) {
	for (list<person>::const_iterator it = p.begin(); it != p.end(); it++) {
		cout << "姓名: " << (*it).m_name 
			<< " 年龄: " << (*it).m_age 
			<< " 身高: " << (*it).m_height 
			<< " 体重: " << (*it).m_weight << endl;
	}
}
void test07() {
	list<person>l1;
	person p1("张三", 18, 179, 60);
	person p2("李四", 18, 180, 61);
	person p3("王五", 20, 175, 62);
	person p4("赵六", 19, 172, 61);
	l1.push_back(p1);
	l1.push_back(p2);
	l1.push_back(p3);
	l1.push_back(p4);
	cout << "排序前: " << endl;
	printzse(l1);

	//按年龄排序，cmp函数为排序规则
	l1.sort(cmp);
	cout << "排序后: " << endl;
	printzse(l1);
}
int main07() {
	test07();
	system("pause");
	return 0;
}