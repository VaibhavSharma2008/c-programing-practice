#include <iostream>
#include <vector>
#include <utility>

void reverseVector(std::vector<int>& v){
    int left = 0;
    int right = v.size() -1;
    while(left<right){
        std::swap(v[left],v[right]);
        left++;
        right--;
    }
}
int main(){
    int n;
    std::cin>>n;
    std::vector<int> v(n);
    for(int i =0; i<n; i++){
        std::cin>> v[i];
    }
    reverseVector(v);
    for(int i=0; i<n; i++){
        std::cout<<v[i]<<" ";
    }
    return 0;
}
