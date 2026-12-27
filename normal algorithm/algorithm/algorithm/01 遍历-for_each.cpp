#include <iostream>
using namespace std;
#include <algorithm>
#include <vector>

void func(int val) {
	cout << val << " ";
}
void test01() {
	vector<int>v;
	for (int i = 0; i < 10; i++) {
		v.push_back(i + 1);
	}
	//遍历区间+遍历规则
	for_each(v.begin(), v.end(), func);
	cout << endl;
}
int main01() {
	test01();
	system("pause");
	return 0;
}