#include<iostream>
using namespace std;

void pass(int a[], int n){
    for(int i=0;i<=n-1;i++){
        int j = i;
        while(j>0 && a[j-1]>a[j]){
            int temp = a[j-1];
            a[j-1] = a[j];
            a[j] = temp;
            j--;
        }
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