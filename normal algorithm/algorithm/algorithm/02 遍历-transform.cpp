#include <iostream>
using namespace std;
#include <vector>
#include <algorithm>

int func(int val) {
	return val*10;
}
class print {
public:
	void operator()(int val) {
		cout << val << " ";
	}
};
void test02() {
	vector<int>v;
	v.push_back(19);
	v.push_back(192);
	v.push_back(119);
	v.push_back(129);
	v.push_back(109);
	v.push_back(190);
	for_each(v.begin(), v.end(), print());
	cout << endl;
	vector<int>v2;
	//搬运前要重置一下目标空间，否则会溢出
	v2.resize(v.size());
	//根据func的规则搬运
	transform(v.begin(), v.end(), v2.begin(), func);
	for_each(v2.begin(), v2.end(), print());
	cout << endl;
}
int main02() {
	test02();
	system("pause");
	return 0;
}
//#include <iostream>
//using namespace std;
//#include <vector>
//#include <algorithm>
//
//void test02() {
//	vector<int>v;
//	v.push_back(19);
//	v.push_back(192);
//	v.push_back(119);
//	v.push_back(129);
//	v.push_back(109);
//	v.push_back(190);
//}
//int main() {
//  test02();
//	system("pause");
//	return 0;
//}