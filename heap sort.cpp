//大根堆 排序

#include<bits/stdc++.h>

using namespace std;


void swap(vector<int>& arr, int a, int b) {
    int z = arr[a];
    arr[a] = arr[b];
    arr[b] = z;
}

void heapInsert(vector<int>& arr, int i) {
    while (arr[i] < arr[(i - 1) / 2]) {
        swap(arr, i, (i - 1) / 2);
        i = (i - 1) / 2;
    }
}

void heapify(vector<int>& arr, int i, int Size) {
    int l = i * 2 + 1;
    while (l < Size) {
        int Best = l;
        if (l + 1 < Size && arr[l + 1] < arr[l]) {
            Best = l + 1;
        }
        if (arr[i] <= arr[Best]) {  // 直接判断并退出
            break;
        }
        swap(arr, i, Best);
        i = Best;
        l = i * 2 + 1;
    }
}

void heapSort(vector<int>& arr) {
    int n = arr.size();  // 使用实际大小
    // 高效建堆：从最后一个非叶子节点开始
    for (int i = n / 2 - 1; i >= 0; i--) {
        heapify(arr, i, n);
    }
    int Size = n;
    while (Size > 1) {
        swap(arr, 0, --Size);
        heapify(arr, 0, Size);
    }
}