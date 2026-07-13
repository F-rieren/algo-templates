//小根堆

#include<bits/stdc++.h>

using namespace std;

void swap(vector<int>& arr, int a, int b) {
    int z = arr[a];
    arr[a] = arr[b];
    arr[b] = z; 
}

void heapInsert(vector<int>& arr, int i) {
    // 小根堆：子节点小于父节点时上浮
    while (arr[i] < arr[(i - 1) / 2]) {
        swap(arr, i, (i - 1) / 2);
        i = (i - 1) / 2;
    }
}

void heapify(vector<int>& arr, int i, int Size) {
    int l = i * 2 + 1;
    while (l < Size) {
        // 找左右孩子中较小的那个
        int smallest = l;
        if (l + 1 < Size && arr[l + 1] < arr[l]) {
            smallest = l + 1;
        }
        // 如果父节点已经比最小的孩子还小，不用调整
        if (arr[i] <= arr[smallest]) {
            break;
        }
        // 否则交换并继续向下调整
        swap(arr, i, smallest);
        i = smallest;
        l = i * 2 + 1;
    }
}