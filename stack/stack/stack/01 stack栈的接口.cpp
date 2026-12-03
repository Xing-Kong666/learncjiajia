#include <iostream>
using namespace std;
#include <stack>
//栈是一种只能在尾端进行插入删除的数据结构（first in last out）
void test01() {
	stack<int>s1;
	for (int i = 0; i < 23; i++) {
		//栈顶插入元素
		s1.push(i);
	}
	//拷贝构造
	stack<int>s2(s1);
	//赋值重载
	stack<int>s3;
	s3 = s2;

	while (!s1.empty()) {
		//获取栈顶元素
		cout << s1.top() << " ";
		//弹出栈顶元素
		s1.pop();
	}
	cout << endl;
	//获取大小
	cout << "s1.size() = " << s1.size() << endl;
}
int main01() {
	test01();
	system("pause");
	return 0;
}