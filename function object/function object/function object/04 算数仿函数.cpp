#include <iostream>
using namespace std;
#include <functional>
#include <vector>

//plus +
//minus -
//multiplies *
//divides /
//modulus %
//negate !
void test04() {
	vector<int>v;
	for (int i = 0; i < 10; i++) {
		v.push_back(i);
	}
	//negate为一元运算，其余算数仿函数均为二元运算
	negate<int>n;
	cout << "!*(++v.begin()) = " << n(*(++v.begin())) << endl;
	//plus
	plus<int>p;
	cout << "8 plus 9 = " << p(8, 9) << endl;
}
int main04() {
	test04();
	system("pause");
	return 0;
}