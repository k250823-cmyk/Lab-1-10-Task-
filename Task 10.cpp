#include<iostream>
using namespace std;

int main(){
	int arr[3][3];
	
	for(int i=0;i<3;i++){
		for(int j=0;j<3;j++){
			cout<<"Enter element ("<<i+1<<","<<j+1<<") : ";
			cin>>arr[i][j];
		}
	}
	
	
	for(int i=0;i<3;i++){
		int sum = 0;
		for(int j=0;j<3;j++){
			sum += arr[i][j];
		}
		cout<<endl<<"Sum of row "<<i+1<<" : "<<sum<<endl;
	}
	
}
