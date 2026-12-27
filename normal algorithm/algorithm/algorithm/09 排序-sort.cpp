#include <iostream>
using namespace std;
#include <vector>
#include <algorithm>

class greaterr {
public:
	//返1 前参前 返0 后参前
	//front大 返1 前参front前 大前
	//back大 返0 后参back前 大前
	//得降序
	bool operator()(int front,int back) {
		return front > back;
	}
};
void funcznine(int val) {
	cout << val << " ";
}
void test09() {
	vector<int>v;
	v.push_back(19);
	v.push_back(192);
	v.push_back(119);
	v.push_back(129);
	v.push_back(109);
	v.push_back(190);
	//根据规则排序，此为降序
	sort(v.begin(), v.end(), greaterr());
	for_each(v.begin(), v.end(), funcznine);
	cout << endl;
}
int main09() {
    test09();
	system("pause");
	return 0;
}