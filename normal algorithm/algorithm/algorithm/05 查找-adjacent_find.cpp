#include <iostream>
using namespace std;
#include <vector>
#include <algorithm>

void test05() {
	vector<int>v;
	v.push_back(19);
	v.push_back(192);
	v.push_back(119);
	v.push_back(119);
	v.push_back(119);
	v.push_back(190);
	//查找相邻重复元素返回第一个元素的迭代器
	vector<int>::iterator it = adjacent_find(v.begin(), v.end());
	if (it != v.end())cout << "find successfully *it = " << *it << endl;
	else cout << "cannot find it" << endl;
}
int main05() {
    test05();
	system("pause");
	return 0;
}