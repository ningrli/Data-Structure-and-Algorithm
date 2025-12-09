#pragma once
#include <iostream>
#include<vector>
#include <algorithm>
#include <cstring>

using namespace std;

class mySort {
public:
	void printArr(vector<int>& vec);
public:
	// √∞≈›≈≈–Ú
	void BubbleSort(vector<int>& vec);

	// —°‘Ò≈≈–Ú
	void SelectionSort(vector<int>& vec);

	// ≤Â»Î≈≈–Ú
	void InsertionSort(vector<int>& vec);

	// œ£∂˚≈≈–Ú
	void ShellSort(vector<int>& vec);
	void ShellInsert(vector<int>& vec,int start, int gap);

	// º∆ ˝≈≈–Ú
	void CoutingSort(vector<int>& vec);

	// Õ∞≈≈–Ú
	void BucketSort(vector<int>& vec);

	// ∂—≈≈–Ú
	void HeapSort(vector<int>& vec);
	void Build_max_heap(vector<int>& vec, int start, int end);

	// øÏÀŸ≈≈–Ú
	void QuickSort(vector<int>& vec, int left, int right);

	// πÈ≤¢≈≈–Ú
	void Merge_up2down(vector<int>& vec, int left, int right);  // µ›πÈ∑÷Ω‚
	void Merge_Sort(vector<int>& vec, int left, int mid, int right);
};