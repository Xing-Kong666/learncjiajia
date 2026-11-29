#include <iostream>
using namespace std;
#include <vector>

//vector容器为一个单端数组，支持在尾端插入删除
//vector的大小相对于静态数组可以拓展，实质是释放原空间并将元素拷贝到另一个更大的空间
//vector容器的迭代器支持随机访问
//vector<T>v;无参构造
//vector(v.begin(), v.end());区间拷贝给实例，左闭右开
//vector(n, elem);n个elem拷贝给实例
//vector(const vector& v);拷贝构造

void printVector(vector<int>v) {
	for (vector<int>::iterator it = v.begin(); it != v.end(); it++) {
		cout << *it << " ";
	}
	cout << endl;
}
void test01() {
	vector<int>v1;
	for (int i = 0; i < 13; i++) {
		v1.push_back(i);
	}
	printVector(v1);

	vector<int>v2(v1.begin(), v1.end());
	printVector(v2);

	vector<int>v3(5, 'a');
	printVector(v3);

	vector<int>v4(v3);
	printVector(v4);

}
int main01() {
	test01();
	system("pause");
	return 0;
}
//#include <iostream>
//using namespace std;
//#include <vector>
//
//void test02() {
//
//}
//int main() {
//	test02();
//	system("pause");
//	return 0;
//}