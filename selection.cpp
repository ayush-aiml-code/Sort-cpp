#include<iostream>
using namespace std;

void pass(int a[], int n){
    for(int i=0;i<=n-2;i++){
        int min = i;
        for(int j=i;j<=n-1;j++){
            if(a[j]<a[min])
            min = a[j];
        }
        int temp = a[min];
        a[min] = a[i];
        a[i] = temp;
    }
}

int main(){
    int n ;
    cout<<"Enter a num of element: "; 
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++) cin>>a[i];
    pass(a,n);
    for(int i=0;i<n;i++) cout<<a[i]<<" ";
    
}