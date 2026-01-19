#include<iostream>
using namespace std;

int main(){
	int arr[5];
	int sum = 0;
	for(int i=0;i<5;i++){
		cout<<"Enter value : ";
		cin>>arr[i];
	}
	
	for(int i=0;i<5;i++){
		sum += arr[i];
	}
	cout<<"Sum = "<<sum<<endl;
	
	cout<<"Elements in reverse order"<<endl;
	for(int i=4;i>=0;i--){
		cout<<arr[i]<<endl;
	}
}
