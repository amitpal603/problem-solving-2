#include"iostream"
using namespace std;

int middleProduct(int arr[],int size){
    int max = INT8_MIN;
    int count = 0;
    for(int i = 0; i<size; i++){
        cin>> arr[i];
    }
    for(int i = 0; i<size; i++){
       if(arr[i] > max){
        max = arr[i];
       }
      
    }
    for(int i = 0; i<size; i++){
        if(max == arr[i]){
            count++;
        }
    }
    cout<<count;
    
   
    
   
}
int main(){
    int size;
   
    cout<<"Enter the size  of an array"<< endl;
   
    cin>> size;
    int arr[size];
     middleProduct(arr,size);
 
}