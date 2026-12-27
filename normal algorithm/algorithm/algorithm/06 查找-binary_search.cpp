#include <iostream>
using namespace std;
#include <vector>
#include <algorithm>

void test06() {
	vector<int>v;
	v.push_back(19);
	v.push_back(192);
	v.push_back(119);
	v.push_back(129);
	v.push_back(109);
	v.push_back(190);
	sort(v.begin(), v.end());
	bool ret=binary_search(v.begin(), v.end(), 119);
	if (ret)cout << "binary_search successfully!!!" << endl;
	else cout << "cannot search the elem in the vector" << endl;
}
int main06() {
    test06();
	system("pause");
	return 0;
}