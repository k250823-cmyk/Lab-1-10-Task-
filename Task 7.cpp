#include<iostream>
using namespace std;

void square(int num){
	cout<<"Square : "<<num*num<<endl;
}

int main(){
	int a;
	cout<<"Enter a number : ";
	cin>>a;
	square(a);
}
