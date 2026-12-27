#include <iostream>
using namespace std;
#include <vector>
#include <algorithm>

int funczfou(int val) {
	return val > 130;
}
class print {
public:
	void operator()(int val) {
		cout << val << " ";
	}
};
void test04() {
	vector<int>v;
	v.push_back(19);
	v.push_back(192);
	v.push_back(119);
	v.push_back(129);
	v.push_back(109);
	v.push_back(190);
	for_each(v.begin(), v.end(), print());
	cout << endl;
	//根据funczfou的规则查找
	vector<int>::iterator it = find_if(v.begin(), v.end(), funczfou);
	if (it != v.end())cout << "find successfully *it = " << *it << endl;
	else cout << "cannot find it" << endl;
}
int main04() {
    test04();
	system("pause");
	return 0;
}