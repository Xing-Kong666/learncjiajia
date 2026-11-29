#include <iostream>
using namespace std;
#include <vector>

void test05() {
	vector<int>v1;
	for (int i = 0; i < 11; i++) {
		v1.push_back(i);
	}
	//1中括号访问
	for (int i = 0; i < v1.size(); i++) {
		cout << v1[i] << " ";
	}
	cout << endl;
	//2at函数访问
	for (int i = 0; i < v1.size(); i++) {
		cout << v1.at(i) << " ";
	}
	cout << endl;
	//3获取第一个元素
	cout << "the first elem = "<<v1.front() << endl;
	cout << "the last elem = " << v1.back() << endl;
}
int main05() {
	test05();
	system("pause");
	return 0;
}