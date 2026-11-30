#include <iostream>
using namespace std;
#include <vector>

void printzs(vector<int>& v) {
	for (vector<int>::iterator it = v.begin(); it != v.end(); it++) {
		cout << *it << " ";
	}
	cout << endl;
}
void test06() {
	vector<int>v1;
	for (int i = 0; i < 19; i++) {
		v1.push_back(i);
	}
	printzs(v1);
	cout << "v1.capacity = " << v1.capacity() << endl;
	cout << "v1.size = " << v1.size() << endl;
	vector<int>v2;
	for (int i = 0; i < 12; i++) {
		v2.push_back(i);
	}
	printzs(v2);
	cout << "v2.capacity = " << v2.capacity() << endl;
	cout << "v2.size = " << v2.size() << endl;

	//swap函数，交换两个容器空间，实际是交换空间指向
	v1.swap(v2);
	printzs(v1);
	cout << "v1.capacity = " << v1.capacity() << endl;
	cout << "v1.size = " << v1.size() << endl;
	printzs(v2);
	cout << "v2.capacity = " << v2.capacity() << endl;
	cout << "v2.size = " << v2.size() << endl;

	vector<int>v3;
	for (int i = 0; i < 10000; i++) {
		v3.push_back(i);
	}
	//printzs(v3);
	cout << "v3.capacity = " << v3.capacity() << endl;
	cout << "v3.size = " << v3.size() << endl;
	v3.resize(493);//只能修改大小
	cout << "v3.capacity = " << v3.capacity() << endl;
	cout << "v3.size = " << v3.size() << endl;
	//swap应用
	//缩小内存方法
	//调用拷贝构造将新对象的大小和容量赋值为v3的大小，调用swap函数与v3进行空间指向交换，从而实现缩小内存大小
	vector<int>(v3).swap(v3);
	cout << "v3.capacity = " << v3.capacity() << endl;
	cout << "v3.size = " << v3.size() << endl;
}

int main06() {
	test06();
	system("pause");
	return 0;
}