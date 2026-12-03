#include <iostream>
using namespace std;
#include <queue>
#include <string>
//queue是一种在头部删除尾部插入的数据结构(first in first out),只允许访问队头队尾，所以不允许遍历，栈也是不允许遍历
class person {
public:
	person(string name, int age) {
		this->m_name = name;
		this->m_age = age;
	}
	string m_name;
	int m_age;
};
ostream& operator<<(ostream& cout,person p) {
	cout << p.m_name << " ";
	cout << p.m_age << endl;
	return cout;
}
void test01() {
	//默认构造
	queue<person>q1;
	string a[] = {"小明","小光","小红"};
	for (int i = 0; i <3; i++) {
		string name="";
		name += a[i];
		int age = i + 18;
		person p(name, age);
		//队尾入队
		q1.push(p);
	}
	//大小获取
	cout << "q1.size() = " << q1.size() << endl;
	//判空
	while (!q1.empty()) {
		//返回队头队尾元素
		cout << "q1.front() = " << q1.front() << " ";
		cout << "q1.back() = " << q1.back() << endl;
		//队头出队
		q1.pop();
	}

	queue<int>q2;
	for (int i = 0; i < 15; i++) {
		q2.push(i);
	}
	//拷贝构造
	queue<int>q3(q2);
	queue<int>q4;
	//重载赋值
	q4 = q2;
	
}
int main() {
	test01();
	system("pause");
	return 0;
}