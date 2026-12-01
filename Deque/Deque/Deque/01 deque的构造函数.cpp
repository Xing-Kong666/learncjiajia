#include <iostream>
using namespace std;
#include <deque>

//deque 容器可以双端操作(相较于vector有优势)
//deque 有一个中控器，放置缓冲区的地址，相当于一个指针数值，每一个地址指向一段缓冲区内存，头部有空间，尾部也有空间
//由于缓冲区是分开的，所以相较于vector的连续空间，访问较慢
//deque支持随机访问
void printzf(const deque<int>& d) {
	//对象为常量，则相应的迭代器也应为常量迭代器类型
	//int 对应 int* ，const int* 对应const int 合情合理
	//const int a = 24;
	//const int* b = &a;
	for (deque<int>::const_iterator it = d.begin(); it != d.end(); it++) {
		//*it = 42;
		cout << *it << " ";
	}
	cout << endl;
}
void test01() {
	deque<int>d1;
	for (int i = 0; i < 234; i++) {
		d1.push_back(i);
	}
	printzf(d1);

	deque<int>d2(d1.begin(), d1.begin()+89);
	printzf(d2);

	deque<int>d3(23, 52);
	printzf(d3);

	deque<int>d4(d3);
	printzf(d4);
}
int main01() {
	test01();
	system("pause");
	return 0;
}
//#include <iostream>
//using namespace std;
//#include <deque>
//
//void test01() {
//
//}
//int main() {
//	test01();
//	system("pause");
//	return 0;
//}