#include <iostream>
using namespace std;
#include <functional>
#include <algorithm>
#include <vector>

//equal_to ==
//not_equal_to !=
//greater >
//greater_equal >=
//less <
//less_equal <=
int mycmp(int front, int back) {
	//return front < back;
	//greater >
	greater<int>g;
	return g(back, front);
}
class cmp {
public:
	int operator()(int val,int vall) {
		return val > vall;
	}
};
void test05() {
	vector<int>v;
	v.push_back(10);
	v.push_back(11);
	v.push_back(0);
	v.push_back(2);
	v.push_back(19);
	for (int i = 0; i < v.size(); i++) {
		cout << v[i] << " ";
	}
	cout << endl;
	sort(v.begin(), v.end(), cmp());
	for (int i = 0; i < v.size(); i++) {
		cout << v[i] << " ";
	}
	cout << endl;
	sort(v.begin(), v.end(), mycmp);
	for (int i = 0; i < v.size(); i++) {
		cout << v[i] << " ";
	}
	cout << endl;

}
int main05() {
	test05();
	system("pause");
	return 0;
}