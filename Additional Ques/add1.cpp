#include<bits/stdc++.h>
using namespace std;

bool canSplit(vector<int> arr, int M, int X){
    int seg = 1;
    int current_OR = 0;
    for (int v : arr){
        if(current_OR | v <= X ){
            current_OR |=v;
        } 

        else {
            seg +=1;
            current_OR = v;
        }
    }
    return seg <=M;
}

int minMAX_OR(vector<int> arr, int M){
    int low  = *max_element(begin(arr), end(arr));
    int high = 0;
    for(int v : arr) high |= v;
    int answer = high;


    while (low<=high){
        int mid = (low+high)/2;

        if (canSplit(arr,2,mid)){
            answer = mid;
            high = mid-1;
        }
        else {low = mid+1;}
    }
    return answer;
}

int main(){
    vector<int> arr = {1,5,6,9};
    int M = 2;
    int result = minMAX_OR(arr,M);
    cout<< "Minimum possible maximum OR with " << M << " segments = " << result << endl;

    return 0;
}