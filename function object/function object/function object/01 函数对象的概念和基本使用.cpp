#include <iostream>
using namespace std;
#include <string>

//函数对象即为仿函数，它不是一种函数，只是由于类内重载了（），所实例化的对象为函数对象
class goal {
public:
	int operator()(int val, int vall) {
		return val + vall;
	}
	int cnt;
};
int add(goal& g, pair<int, int>& p) {
	return g(p.first, p.second);
}
void test01() {
	goal g;
	g.cnt = 0;
	cout << g.operator()(2, 3) << endl;
	//有参有返回值
	cout << g(10, 23) << endl;
	//和普通函数相比有自己的状态
	for (int i = 0; i < 12; i++) {
		g(1, i);
		g.cnt++;
	}
	cout << "g.cnt = " << g.cnt << endl;
	//可以作为参数传递
	pair<int, int>p(12, 32);
	cout << "add() = " << add(g, p) << endl;

}
int main01() {
	test01();
	system("pause");
	return 0;
}