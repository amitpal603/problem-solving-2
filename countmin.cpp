#include"iostream"
using namespace std;

int middleProduct(int arr[],int size){
    int smax = INT8_MAX;
    int count = 0;
    for(int i = 0; i<size; i++){
        cin>> arr[i];
    }
    for(int i = 0; i<size; i++){
       if(arr[i] < smax){
        smax = arr[i];
       }
      
    }
    for(int i = 0; i<size; i++){
        if(smax == arr[i]){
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