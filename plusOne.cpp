#include<iostream>
#include<vector>

std::vector<int> plusOne(std::vector<int> &digits){
    int carry = 0, temp = 0, size = digits.size();
    std::vector<int> newA;
    for(int i = size - 1; i >= 0; i--){
        if(i == size - 1){
            temp = digits[i] + 1;
        }else{
            temp = digits[i] + carry;
        }
        if(temp >= 10){
            if(temp == 10){
                newA.insert(newA.begin(), 0);
                carry = 1;
                continue;
            }
            newA.insert(newA.begin(), temp / 10);
            carry = temp % 10;
        }else{
            newA.insert(newA.begin(), temp);
            carry = 0;
        }
    }
    if(carry){
        newA.insert(newA.begin(), carry);
    }
    return newA;
}

int main(){
    std::vector<int> A = {9,9};
    std::vector<int> p = plusOne(A);
    std::cout << "[";
    for (int i = 0; i < p.size(); i++){
        std::cout << p[i] << ",";
    }
    std::cout << "]";
    return 0;
}