#include <iostream>
using namespace std;
#include <vector>
#include <string>
#include <deque>
#include <ctime>
#include <algorithm>

class person {
public:
	person(string name, int score) {
		this->m_name = name;
		this->m_score = score;
	}
	string m_name;
	int m_score;
};
//初始化选手
void createvector(vector<person>& v) {
	string names = "ABCDE";
	for (int i = 0; i < 5; i++) {
		string name = "选手";
		name += names[i];
		int score = 0;
		person p(name, score);
		//不能直接用v加【】来给每个选手赋初值，因为其是用来访问已存在元素和元素存在后进行修改的，不能操作空值
		v.push_back(p);
	}
}
//设置分数，得到10个评委的分数-》排序-》去除最大最小-》求平均
void setscore(vector<person>& v) {
	for (int i = 0; i < v.size(); i++) {
		deque<int>d;
		for (int j = 0; j < 10; j++) {
			int score = rand() % 41 + 60;
			d.push_back(score);
		}
		////测试
		//for (int i = 0; i < d.size(); i++) {
		//	cout << d[i] << " ";
		//}
		//cout << endl;
		sort(d.begin(), d.end());
		int sumscore = 0;
		for (deque<int>::iterator it = d.begin() + 1; it != d.end() - 1; it++) {
			sumscore += *it;
		}
		v[i].m_score = sumscore / 8;
	}
}
void test01() {
	vector<person>v1;
	createvector(v1);
	setscore(v1);
	for (int i = 0; i < v1.size(); i++) {
		cout << "选手：" << v1[i].m_name << " 得分：" << v1[i].m_score << endl;
	}
}
int main01() {
	//两种设置随机数种子的方式
	//srand(time(0));
	srand(unsigned int(time(NULL)));
	test01();
	system("pause");
	return 0;
}