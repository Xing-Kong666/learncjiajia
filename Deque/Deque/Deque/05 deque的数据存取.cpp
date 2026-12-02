#include <iostream>
using namespace std;
#include <deque>

void test05() {
	deque<int>d1;
	for (int i = 0; i < 12; i++) {
		d1.push_back(i);
		d1.push_front(i);
	}
	for (int i = 0; i < d1.size(); i++) {
		cout << d1[i] << " ";
	}
	cout << endl;
	for (int i = 0; i < d1.size(); i++) {
		cout << d1.at(i) << " ";
	}
	cout << endl;

	cout << "第一个元素 = " << d1.front() << endl;
	cout << "最后一个元素 = " << d1.back() << endl;
}
int main05() {
	test05();
	system("pause");
	return 0;
}