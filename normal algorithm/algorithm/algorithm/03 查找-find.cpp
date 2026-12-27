#include <iostream>
using namespace std;
#include <vector>
#include <algorithm>

void test03() {
	vector<int>v;
	v.push_back(19);
	v.push_back(192);
	v.push_back(119);
	v.push_back(129);
	v.push_back(109);
	v.push_back(190);
	//在区间内查找指定元素
	vector<int>::iterator it = find(v.begin(), v.end(), 129);
	if (it != v.end())cout << "find successfully" << endl;
	else cout << "can not find the elem" << endl;
}
int main03() {
    test03();
	system("pause");
	return 0;
}