#include <iostream>
using namespace std;
#include <functional>

//logical_and &
//logical_or |
//logical_not !
void test06() {
	logical_not<bool>a;
	cout << "logical_not = " << a(true) << endl;
	logical_and<bool>b;
	cout << "logical_and = " << b(true, true) << endl;
	logical_or<bool>c;
	cout << "logical_or = " << c(false, true) << endl;
}
int main() {
	test06();
	system("pause");
	return 0;
}