//#include <iostream>
//using namespace std;
//
//string s1, s2;
//int a[101], b[101];
//int c[101];
//
//void strtoint(string src, int dec[]) {
//	for (int i = 0; i < src.size(); i++) {
//		dec[src.size() - i] = src[i] - '0';
//	}
//}
//
//bool cmpstr(string str1, string str2) {
//	if (str1.size() != str2.size())
//		return str1.size() >= str2.size();
//	else
//		return str1 >= str2;
//}
//
//int main() {
//	cin >> s1 >> s2;
//	if (cmpstr(s1, s2) == false) {
//		swap(s1, s2);
//		cout << "-";
//	}
//	int la = s1.size(), lb = s2.size();
//	strtoint(s1, a);
//	strtoint(s2, b);
//	int lc = max(la, lb);
//	for (int i = 1; i <= lc; i++) {
//		if (a[i] < b[i]) {
//			// 向高一位借位
//			a[i + 1]--;
//			a[i] += 10;  // 借1当10用
//		}
//		c[i] = a[i] - b[i];
//	}
//	while (c[lc] == 0 && lc > 1) lc--;
//	for (int i = lc; i >= 1; i--) {
//		cout << c[i];
//	}
//	return 0;
//}