#include <iostream>
using namespace std;

string s1, s2;  // 高精度数值
int a[101], b[101];
int c[101];  // 和

void strtoint(string src,int des[]) {
	for (int i = 0; i < src.size(); i++) {
		des[src.size() - i] = src[i] - '0';
	}
}

int main() {
	cin >> s1 >> s2;
	// 1.个位对齐-反转，字符转整型
	strtoint(s1, a);
	strtoint(s2, b);
	int la = s1.size(), lb = s2.size();

	// 2.计算c数组长度，按最长数位计算
	int lc = max(la, lb) + 1;  // 进位

	// 3.对位相加得出c数组
	for (int i = 1; i <= lc; i++) {
		c[i] += a[i] + b[i];
		c[i + 1] = c[i] / 10;  // 进位
		c[i] %= 10;  // 留下个位
	}

	// 4.去除前导0
	while (c[lc] == 0 && lc > 1) lc--;

	// 5.倒序打印
	for (int i = 1; i <= lc; i++) {
		cout << c[i];
	}

	return 0;
}