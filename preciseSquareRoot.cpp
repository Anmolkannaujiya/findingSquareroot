#include <iomanip>
#inlcude <vector>
#inlcude <iostream>
using namespace std;

long long int sqrtAns(int x){
        int start =0;
        int end = x;
        long long int mid = start + (end-start)/2;

        int ans =1;
        while(start<=end){
            long double square = mid*mid;
            if(square==x){
                return mid;
            }
            if(square > x){
                end = mid-1;
            }
            else{
                ans = mid;
                start = mid+1;
            }
            mid = start + (end-start)/2;
        }  
        return ans;
}
//calculating the floating value of the square root
long double precisionAns(long double x, int precision, int tempAns){
    long double factor = 1;

    double finalAns = tempAns;

    for(int i=0;i<precision;i++){
        factor = factor/10;
        for(double j=finalAns;j*j<x;j+=factor){
            finalAns = j;
        }
    }
    return finalAns;
}

int main(){
    int x;
    cin>>x;

    long double tempAns = sqrtAns(x);
    cout<< "square root is: "<<precisionAns(x,3,tempAns);
}
