#include"iostream"
using namespace std;

int middleProduct(int arr[],int size,int target){
    for(int i = 0; i<size; i++){
        cin>> arr[i];
    }
    for(int i = 0; i<size; i++){
       if(arr[i] == target){
        return 1;
       }
    }
    return -1;
   
    
   
}
int main(){
    int size;
    int target;
    cout<<"Enter the size  of an array"<< endl;
    cout<<"Enter the target number"<< endl;
    cin>> size>>target;
    int arr[size];
  int result =   middleProduct(arr,size,target);
  if(result == 1){
    cout<<"Element found"<< endl;
  }
  else{
    cout<<"Element not found"<< endl;
  }
}