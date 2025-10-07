#include<iostream>

int* threeSum(int A[]){
    int threeSum[3] = {};
    int size = sizeof(A)/sizeof(int);
    if (size < 3) return {};
    if (size == 3){
        if( A[0] + A[1] + A[2] == 0) return threeSum;
        return {};
    }
    for (int i = 0; i < size; i++){
        
    }
}

int main(){
    int A[] = {-1, 0, 1, 2, -1, -4};
    int* p = nullptr;
    p = threeSum(A);
    std::cout << "[" << p[0] <<", " << p[1] << ", " << p[2] << "]" << std::endl;
    return 0;
}