#include <iostream>
using namespace std;
#include <vector>
#include <algorithm>

void test07() {
	vector<int>v;
	v.push_back(19);
	v.push_back(192);
	v.push_back(119);
	v.push_back(119);
	v.push_back(119);
	v.push_back(190);
	int num = count(v.begin(), v.end(), 119);
	cout << "val = 119 num = " << num << endl;
}
int main07() {
    test07();
	system("pause");
	return 0;
}