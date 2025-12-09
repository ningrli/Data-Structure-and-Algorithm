// √∞≈›≈≈–Ú
#include <iostream>
#include <string>
#include "mySort.h"
using namespace std;

int main() {
	vector<int> vec{ 20,40,30,10,60,50,70,90,80 };
	mySort ms;

	cout << "≈≈–Ú«∞£∫" ;
	for (int i = 0; i < vec.size(); i++) cout << vec[i] << " ";
	printf("\n\n≈≈–Ú∫Û£∫");

	// 01√∞≈›≈≈–Ú
	//ms.BubbleSort(vec);
	
	// 02—°‘Ò≈≈–Ú
	//ms.SelectionSort(vec);
	 
	// 03≤Â»Î≈≈–Ú
	//ms.InsertionSort(vec);

	// 04œ£∂˚≈≈–Ú
	//ms.ShellSort(vec);

	// 05º∆ ˝≈≈–Ú
	//ms.CoutingSort(vec);

	// 06Õ∞≈≈–Ú
	//ms.BucketSort(vec);

	// 07∂—≈≈–Ú
	//ms.HeapSort(vec);

	// 08øÏÀŸ≈≈–Ú
	//ms.QuickSort(vec,0,vec.size()-1);

	// 09πÈ≤¢≈≈–Ú
	ms.Merge_up2down(vec, 0, vec.size() - 1);

	ms.printArr(vec);
	return 0;
}