#include <iostream>
using namespace std;
#include <vector>

//赋值
//vector& operator=(const vector& v);
//assign(left, right);//区间赋值，左闭右开
//assign(n, elem);
void print(vector<int>& v) {
	for (vector<int>::iterator it = v.begin(); it != v.end(); it++) {
		cout << *it << " ";
	}
	cout << endl;
}
void test02() {
	vector<int>v1;
	for (int i = 0; i < 11; i++) {
		v1.push_back(i);
	}
	print(v1);

	vector<int>v2;
	v2 = v1;
	print(v2);

	vector<int>v3;
	v3.assign(v2.begin(), v2.end());
	print(v3);

	vector<int>v4;
	v4.assign(18, 808);
	print(v4);
}
int main02() {
	test02();
	system("pause");
	return 0;
}