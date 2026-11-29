#include <iostream>
using namespace std;
#include <vector>

void printzf(vector<int>& v) {
	for (vector<int>::iterator it = v.begin(); it != v.end(); it++) {
		cout << *it << " ";
	}
	cout << endl;
}
void test04() {
	vector<int>v1;
	//1插入（元素值）
	v1.push_back(32);
	v1.push_back(42);
	v1.push_back(12);
	v1.push_back(22);
	v1.push_back(62);
	printzf(v1);
	//2删除
	v1.pop_back();
	printzf(v1);
	//3指定位置插入（参数为 迭代器+插入元素值 ）
	v1.insert(v1.begin(), 56);
	printzf(v1);
	v1.insert(v1.begin(), 3, 42);
	printzf(v1);
	//4指定位置删除（迭代器）
	v1.erase(v1.begin());
	printzf(v1);
	v1.erase(v1.begin(), v1.end() - 2);
	printzf(v1);
	//5清空
	//v1.erase(v1.begin(), v1.end());
	v1.clear();
	printzf(v1);
}
int main04() {
	test04();
	system("pause");
	return 0;
}