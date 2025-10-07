#include<iostream>

int* max(int A[], int size){
    int* temp = new int[2];
    for (int i = 0; i < size; i++){
        if (temp[0] < A[i]){
            temp[1] = temp[0];
            temp[0] = A[i];
            continue;
        }
        if (temp[1] < A[i]){
            temp[1] = A[i];
        }
    }
    return temp;
}

int main(){
    int Arr[] = {2,95,91,45,23,67,47};
    int max1 = 0, max2 = 0;
    int *p = nullptr;
    p = max(Arr,7);

    std::cout << "max numbers are " << p[0] << " and " << p[1] << std::endl;

    delete p;

    return 0;
}