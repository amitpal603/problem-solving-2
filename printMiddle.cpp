#include"iostream"
using namespace std;

int middleProduct(int arr[],int size){
       
    for(int i = 0; i<size; i++){
        cin>> arr[i];
    }
    for(int i = size/2; i<size; i++){
       cout<<arr[i]<<" ";
    }
    cout<<endl;
    for (int i = 0; i<size/2; i++){
        cout<<arr[i]<<" ";
    }
    
   
}
int main(){
    int size;
    cout<<"Enter the size  of an array"<< endl;
    cin>> size;
    int arr[size];
    middleProduct(arr,size);
}