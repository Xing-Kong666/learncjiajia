#include <iostream>
using namespace std;

void test06() {
	//默认创建
	pair<string, int>p1("蒙奇.D.路飞", 30);
	//first为第一个，second访问第二个
	cout << "姓名： " << p1.first << "\t悬赏金(亿贝利)： " << p1.second << endl;
	//make_pair创建
	pair<string, double>p2 = make_pair("罗罗诺亚.索隆", 11.1100);
	cout << "姓名： " << p2.first << "\t悬赏金(亿贝利)： " << p2.second << endl;
}
int main06() {
	test06();
	system("pause");
	return 0;
}