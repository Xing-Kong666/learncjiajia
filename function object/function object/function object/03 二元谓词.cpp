#include <iostream>
using namespace std;
#include <vector>
#include < algorithm>

//¶þÔªÎ½´Ê
class cmp {
public:
	bool operator()(int num1, int num2) {
		return num1 > num2;
	}
};
void test03() {
	vector<int>v;
	for (int i = 0; i < 10; i++) {
		v.push_back(i);
	}
	for (int i = 0; i < v.size(); i++) {
		cout << v[i] << " ";
	}
	cout << endl << "------------------------------------" << endl;
	sort(v.begin(), v.end(), cmp());
	for (int i = 0; i < v.size(); i++) {
		cout << v[i] << " ";
	}
	cout << endl;
}
int main03() {
	test03();
	system("pause");
	return 0;
}