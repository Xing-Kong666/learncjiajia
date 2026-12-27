#include <iostream>
using namespace std;
#include <vector>
#include <algorithm>
#include <functional>

class greater100 {
public:
	bool operator()(int val) {
		return val > 100;
	}
};
void test08() {
	vector<int>v;
	for (int i = 0; i < 1888; i++) {
		int val = rand() % 201;
		v.push_back(val);
	}
	int num = count_if(v.begin(), v.end(), greater100());
	cout << "val > 100 num = " << num << endl;
	//greater关系仿函数需要两个参数，count统计时是一个一个统计的，只传一个参数，会报错
	//count_if(v.begin(), v.end(), greater<int>());

}
int main08() {
	srand((unsigned int)time(NULL));
    test08();
	system("pause");
	return 0;
}