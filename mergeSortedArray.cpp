#include<iostream>
#include<vector>

void merge(std::vector<int> &nums1, int m, std::vector<int> &nums2, int n) {
    int count = 0;
    for (int i = m - n; i < m; i++){
        nums1[i] = nums2[count++];
    }
    for(int i = 0; i < m - 1; i++){
        if(nums1[i] > nums1[i + 1]){
            int temp = nums1[i];
            nums1[i] = nums1[i + 1];
            nums1[i + 1] = temp;
        }
    }
}

int main(){
    std::vector<int> nums1 = {1,2,3,0,0,0};
    std::vector<int> nums2 = {2,5,6};
    int n = nums2.size();
    int m = nums1.size();
    merge(nums1, m, nums2, n);
    for(int i = 0; i < nums1.size(); i++){
        std::cout << nums1[i] << " ";
    }
    return 0;
}