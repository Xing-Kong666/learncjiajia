#include <iostream>
using namespace std;
#include <vector>

//仿函数中的重载（）返回值类型为bool即为谓词，参数为1个为一元谓词，2个为二元谓词
class great8 {
public:
	bool operator()(int val) {
		return val > 8;
	}
};
void test02() {
	vector<int>v;
	for (int i = 0; i < 10; i++) {
		v.push_back(i);
	}
	vector<int>::iterator it = find_if(v.begin(), v.end(), great8());
	if (it != v.end())cout << "大于8的第一个数为 = " << *it << endl;
}
int main02() {
	test02();
	system("pause");
	return 0;
}