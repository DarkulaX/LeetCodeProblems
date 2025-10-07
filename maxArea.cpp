#include <iostream>

template<typename T> 
T min(T a,T b){
    return a > b ? b : a; 
}

int maxArea(int A[], int size){
    int max = 0, i = 0, j = size - 1;
    while(i < j){
        if (A[i] < A[j]){
            max = A[i] * (j-i) > max ? A[i] * (j-i) : max;
            i++;
        } 
        else{
            max = A[j] * (j-i) > max ? A[j] * (j-i) : max;
            j--;
        }
    }
    return max;
}

int main(){
    int Arr[] = {1,8,6,2,5,4,8,3,7};
    // int Arr[] = {1,1};
    int n = sizeof(Arr)/sizeof(int);
    int max = maxArea(Arr, n);
    std::cout << "Max Area : " << max << std::endl;
    return 0;
}