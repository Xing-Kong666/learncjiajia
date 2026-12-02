#include <iostream>
using namespace std;
#include <deque>

void printztr(const deque<int>& d) {
	for (deque<int>::const_iterator it = d.begin(); it != d.end(); it++) {
		cout << *it << " ";
	}
	cout << endl;
}
void test03() {
	deque<int>d1;
	for (int i = 0; i < 23; i++) {
		d1.push_back(i);
	}
	printztr(d1);

	//由于deque容器不是一段连续有限的空间，而是多段可前后无限拓展的缓冲区，所以容量capacity不可统计
	cout << "d1的大小" << d1.size() << endl;

	//判空
	cout << "d1.empty() = " << d1.empty() << endl;

	//重新设定大小
	d1.resize(12);
	printztr(d1);

	//重新设定大小，elem填充空的位置
	d1.resize(425, 1);
	printztr(d1);
}
int main03() {
	test03();
	system("pause");
	return 0;
}