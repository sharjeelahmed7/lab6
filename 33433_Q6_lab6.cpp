#include<iostream>
using namespace std;
int main(){
    int size=5;
    int arr1[5];
    int arr2[5];
    int n;
    cout<<"Array 1"<<endl;
    for(int i=0;i<size;i++){
        cout<<"Enter marks of student "<<i+1<<" :";
        cin>>n;
        arr1[i]=n;
    }
    cout<<"Array 2"<<endl;
    for(int i=0;i<size;i++){
        cout<<"Enter marks of student "<<i+1<<" :";
        cin>>n;
        arr2[i]=n;
    }
    cout<<"Common values are :"<<endl;
    bool found=false;
    for(int i=0;i<size;i++){
        for(int j=0;j<size;j++){
            if(arr1[i]==arr2[j]){
                cout<<arr1[i]<<endl;
                found=true;
                
            }
        }
    }if(!found){
        cout<<"No common values found;";
    }
    
    return 0;
}