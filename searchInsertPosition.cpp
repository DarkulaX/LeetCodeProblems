#include<iostream>

int searchInsertPosition(int (&nums)[], int size, int target){
    int l = 0, h = size - 1, m = (h + l)/2;
    if(target > nums[h]) return h + 1;
    while(l < h){
        m = (h + l)/2;
        if(nums[m] == target) return m;
        if(target < nums[m]){
            h = m - 1;
        }else{
            l = m + 1;
        }
    }
    return m;
}

int main(){
    int A[] = {1,3,5,6};
    int size = sizeof(A)/sizeof(int);
    int target = 2;
    int idx = searchInsertPosition(A, size, target);
    std::cout << idx;
    return 0;
}