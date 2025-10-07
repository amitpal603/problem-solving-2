#include"iostream"
using namespace std;

int middleProduct(int arr[],int size){
       int pro = 0;
    for(int i = 0; i<size; i++){
        cin>> arr[i];
    }
    for(int i = 0; i<size; i++){
       pro *= arr[i];
    }
    cout<<pro;
   
    
   
}
int main(){
    int size;
    cout<<"Enter the size  of an array"<< endl;
    cin>> size;
    int arr[size];
    middleProduct(arr,size);
}