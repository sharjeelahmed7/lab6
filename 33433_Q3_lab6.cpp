#include<iostream>
using namespace std;
int main(){
    int arr[6];
    bool sym =true;
    int n;
    for(int i=0;i<6;i++){
       cout<<"Enter Element "<<i+1<<" :";
        cin>>n;
        arr[i]=n;
    }
    int r=0;
        for(int j=0;j<6;j++){
        r=6-1-j;
        if(arr[j]!=arr[r]){
            sym=false;
        }


    }
    if(sym){
        cout<<"Array is symmetric";
    }else{
        cout<<"Array is not symmetric";
    }
    
    return 0;
}