//#include <iostream>
//#include <vector>
//#include <algorithm>  // 包含排序函数
//
//using namespace std;
//
//// 二分搜索的递归版本
//// 二分搜索-数据默认有序
//// 时间复杂度O(logn)
//int binary_search(vector<int>& a, int left, int right, int target) {
//    if (left > right) return -1;
//    int mid = (left + right) / 2;
//    if (a[mid] == target) {
//        return mid;
//    }
//    else if (a[mid] < target) {
//        return binary_search(a, mid + 1, right, target);
//    }
//    else {
//        return binary_search(a, left, mid - 1, target);
//    }
//}
//
//int main() {
//    vector<int> vec{ 20, 10, 50, 30, 70, 90, 80, 60, 40 };
//    
//    // 对数组进行排序，确保二分搜索的正确性
//    sort(vec.begin(), vec.end());
//
//    int target;  // 查找目标值
//    while (cin >> target) {
//        int result = binary_search(vec, 0, vec.size() - 1, target);
//        cout << result << endl;
//    }
//    return 0;
//}
