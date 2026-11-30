#include <iostream>
using namespace std;
#include <vector>

void test07() {
	vector<int>v1;
	int num = 0;
	int* p = NULL;
	for (int i = 0; i < 29999; i++) {
		v1.push_back(i);
		if (p != &v1[0]) {
			p = &v1[0];
			num++;
		}
	}
	cout << "num(空间总开辟次数) = " << num << endl;

	//通过预留空间减少反复重新拓展内存空间
	vector<int>v2;
	num = 0;
	//reserve函数用于一开始预留指定的容量
	v2.reserve(29999);
	for (int i = 0; i < 29999; i++) {
		v2.push_back(i);
		if (p != &v2[0]) {
			p = &v2[0];
			num++;
		}
	}
	cout << "num(空间总开辟次数) = " << num << endl;
}
int main07() {
	test07();
	system("pause");
	return 0;
}