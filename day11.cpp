//linear search code : 
#include<iostream>
using namespace std ; 
int linearsearch(int arr[] , int n , int key)
{
    for(int i =0 ; i<n ; i++)
    {
        if(arr[i]==key)
        {
            cout<<"the key is found at index"<<i<<endl; 
            return i ; 
        }
    }
    cout<<"the key is not on the array"; 
    return -1 ; 

}
int main()
{
    int arr[] ={2,4,6,8,10,12,14,16}; 
    int n = sizeof(arr)/sizeof(int); 
    int key; 
    cout<<"enter key to be searched"; 
    cin>>key; 
    linearsearch(arr , n , key ); 
    

    return 0 ; 
}