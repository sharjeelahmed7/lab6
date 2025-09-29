#include<iostream>
using namespace std;
int main(){
    int array[10];
    for(int i=0;i<10;i++){
        int n;

        cout<<"Enter number "<<(i+1)<<": ";
        cin>>n;
        array[i]=n;
    }
    int find;
    cout<<"Which number to find:";
    cin>>find;
    int count=0;
    for(int j=0;j<10;j++){
        if(array[j]==find){
            count++;
        }
    }if(find!=0){
    cout<<"the number occured "<<count<<" times";
}else{
    cout<<"Number not occured";
}
    return 0;
}