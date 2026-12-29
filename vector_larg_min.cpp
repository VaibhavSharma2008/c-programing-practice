#include <iostream>
#include <vector>


void analsye(const std::vector<int>& v, int& minimum,int& maximum, long long& sum){
    minimum=v[0];
    maximum=v[0];
    sum=0;
    for(int i =0; i<v.size();i++){
        if(v[i]>maximum){
            maximum=v[i];
        }
        if(v[i]<minimum){
            minimum=v[i];
        }
        sum+=v[i];
    }
}
int main(){
    int n;
    std::cin>>n;
    std::vector<int> v(n);
    int minimum;
    int maximum;
    long long sum;
    for(int i=0; i<n; i++){
        std::cin>>v[i];
    }
    analsye(v,minimum,maximum,sum);
    std::cout<< "Minimum: "<<minimum<<std::endl;
    std::cout<< "Maximum: "<<maximum<<std::endl;
    std::cout<< "Sum: "<<sum<<std::endl;
    return 0;
}