#include "mySort.h"

void mySort::printArr(vector<int>& vec) {
	for (auto& i : vec) cout << i << " ";
}

// 01冒泡排序
void mySort::BubbleSort(vector<int>& vec) {
	// 时间复杂度（平均）：O(n^2)
	// 空间复杂度（额外）：O(1)
	// 稳定性：稳定
	for (int i = vec.size() - 1; i >= 1; i--) {
		bool flag = true; // 优化
		for (int j = 0; j < i; j++) {
			if (vec[j] > vec[j + 1]) {
				swap(vec[j], vec[j + 1]);
				flag = false;
			}
		}
		if (flag) break;  // 某一趟冒泡已经有序了，那么提前跳出循环
	}
}

// 02选择排序
void mySort::SelectionSort(vector<int>& vec) {
	// 时间复杂度：O(n^2)
	// 空间复杂度：O(1)
	// 稳定性：不稳定
	for (int i = 0; i < vec.size(); i++) {
		int minxIndex = i;  // 默认最小值索引
		for (int j = i + 1; j < vec.size(); j++) {
			if (vec[j] < vec[minxIndex]) minxIndex = j;
		}
		swap(vec[i], vec[minxIndex]);
	}
}


// 03插入排序
void mySort::InsertionSort(vector<int>& vec) {
	// 时间复杂度：O(n^2)
	// 空间复杂度：O(1)
	// 稳定性：稳定
	for (int j = 1; j < vec.size(); j++) { // 构造无序区
		for (int i = 0; i < j; i++) {  // 构造有序区
			if (vec[j] < vec[i]) {
				int tmp = vec[j];
				for (int k = j - 1; k >= i; k--)  vec[k + 1] = vec[k];
				vec[i] = tmp;
				break;
			}
		}
	}
}


// 04希尔排序
void mySort::ShellInsert(vector<int>& vec, int start, int gap) {
	for (int j = start + gap; j < vec.size(); j += gap) { // 构造无序区
		for (int i = start; i < j; i += gap) {  // 构造有序区
			if (vec[j] < vec[i]) {
				int tmp = vec[j];
				for (int k = j - gap; k >= i; k -= gap)  vec[k + gap] = vec[k];
				vec[i] = tmp;
				break;
			}
		}
	}

}

void mySort::ShellSort(vector<int>& vec) {
	// 时间复杂度：O(n^2)
	// 空间复杂度：O(1)
	// 稳定性：不稳定
	for (int gap = vec.size() / 2; gap >= 1; gap /= 2) {
		for (int i = 0; i < gap; i++) {
			ShellInsert(vec, i, gap);
		}
	}
}

// 05计数排序
void mySort::CoutingSort(vector<int>& vec) {
	// 时间复杂度：O(n+k)
	// 空间复杂度：O(n+k)
	// 稳定性：稳定 
	
	// 1.先找最大值
	 int maxx= *max_element(vec.begin(), vec.end());  // 解引用

	// 2.根据最大值开辟数组
	 int* countArr = new int[maxx + 1];
	 memset(countArr, 0, sizeof(int) * (maxx + 1));

	// 3.将源数据放入新数组中并计数
	 for (int i = 0; i < vec.size(); i++) {
		 countArr[vec[i]]++;  // 统计vec[i]出现的次数
	 }
	 vec.clear();
	// 4.按照下表依次取出计数数组中的下标
	 for (int i = 0; i <= maxx; i++) {
		 while (countArr[i]) {
			 vec.push_back(i);
			 countArr[i]--;
		 }
	 }
	 delete[] countArr;
}

// 06桶排序
void mySort::BucketSort(vector<int>& vec) {
	// 时间复杂度(快排)：O(n + k * mlogm), n是列表长度, k是桶的数量, m是每个桶的平均元素数量
	// 空间复杂度：O(n+k)
	// 稳定性：
	int maxx = *max_element(vec.begin(), vec.end());  // 最大值
	int minx = *min_element(vec.begin(), vec.end());  // 最小值

	int bucketNum = (maxx - minx + 1) / vec.size() + 1;

	vector<vector<int>> Buckets(bucketNum);
	for (int i = 0; i < vec.size(); i++) {
		int index = (vec[i] - minx) / vec.size();  // 计算应该放在哪个桶
		Buckets[index].push_back(vec[i]);  // 放桶里
	}
	for (int i = 0; i < Buckets.size(); i++) {
		sort(Buckets[i].begin(), Buckets[i].end());  // 快排
	}
	vec.clear();
	for (int i = 0; i < Buckets.size(); i++) {
		for (int j = 0; j < Buckets[i].size(); j++) {
			vec.push_back(Buckets[i][j]);
		}
	}
}


// 07堆排序
void mySort::Build_max_heap(vector<int>& vec, int start, int end) {  // 创建大根堆
	int cur = start;  // 从当前节点开始构建局部大根堆
	int leftc = 2 * cur + 1;  // 左孩子
	for (; leftc <= end; cur=leftc, leftc=2*cur+1) {
		if (leftc<end && vec[leftc] < vec[leftc + 1]) leftc++;  // 左右孩子里面最大的
		if (vec[leftc] > vec[cur]) swap(vec[leftc], vec[cur]);
		else break;
	}
}

void mySort::HeapSort(vector<int>& vec) {
	// 时间复杂度：O(nlogn)
	// 空间复杂度：O(1)
	// 稳定性：不稳定
	for (int i = vec.size() / 2 - 1; i >= 0; i--) {
		Build_max_heap(vec, i, vec.size() - 1);
	}
	for (int i = vec.size() - 1; i > 0; i--) {
		swap(vec[0], vec[i]);
		Build_max_heap(vec, 0, i - 1);
	}
}

// 08快速排序
void mySort::QuickSort(vector<int>& vec, int left, int right) {
	// 时间复杂度：O(nlogn)
	// 空间复杂度：O(logn)
	// 稳定性：不稳定
	if (left >= right) return;
	// 默认排序序列中最左侧元素是基准
	int tmp = vec[left];
	int i = left, j = right;
	while (i < j) {
		while (i < j && vec[j] > tmp) j--;
		if (i < j) vec[i++] = vec[j];
		while (i < j && vec[i] < tmp)i++;
		if (i < j)vec[j--] = vec[i];
	}
	vec[i] = tmp;
	QuickSort(vec, left, i - 1);
	QuickSort(vec, i + 1, right);
}


// 归并排序
void mySort::Merge_up2down(vector<int>& vec, int left, int right) {
	if (left >= right) return;
	int mid = (left + right) / 2;
	Merge_up2down(vec, left, mid);
	Merge_up2down(vec, mid + 1, right);

	// 归并
	Merge_Sort(vec, left, mid, right);
}

// 递归分解 + 合并 + 排序
void mySort::Merge_Sort(vector<int>& vec, int left, int mid, int right) {
	// 时间复杂度：O(nlogn)
	// 空间复杂度：O(nlogn)
	// 稳定性：稳定
	int* tmp = new int[right - left + 1];
	int i = left, j = mid + 1, index = 0;
	while (i <= mid && j <= right) {
		if (vec[i] <= vec[j]) {
			tmp[index++] = vec[i++];
		}
		else tmp[index++] = vec[j++];
	}
	while (i <= mid) tmp[index++] = vec[i++];
	while (j <= right) tmp[index++] = vec[j++];
	for (int i = 0; i < index; i++) {
		vec[left + i] = tmp[i];
	}
	delete[]tmp;
}
