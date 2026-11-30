#include <iostream>
using namespace std;
#include <vector>

//empty()判空，true为空，false为不空
//capacity();容量大小
//size();元素个数
//resize(n);改变size大小，更长则多余填充0，短了则删除多余的元素
//resize(n, elem);更长则多余填充elem
void printzt(vector<int>& v) {
	for (vector<int>::iterator it = v.begin(); it != v.end(); it++) {
		cout << *it << " ";
	}
	cout << endl;
}
void test03() {
	vector<int>v1;
	for (int i = 0; i < 11; i++) {
		v1.push_back(i);
	}
	printzt(v1);

	if (v1.empty())cout << "v1 is empty" << endl;
	else cout << "v1 is not empty" << endl;
	cout << "v1.size() = " << v1.size() << endl;
	cout << "v1.capacity() = " << v1.capacity() << endl;

	v1.resize(5);
	printzt(v1);
	cout << "v1.size() = " << v1.size() << endl;
	cout << "v1.capacity() = " << v1.capacity() << endl;
	v1.resize(30, 90);
	printzt(v1);
}
int main03() {
	test03();
	system("pause");
	return 0;
}