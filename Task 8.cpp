#include<iostream>
using namespace std;

int addNumbers(int n1, int n2){
	int result = n1+n2;
	return result;
}

int main(){
	int a,b,Result;
	cout<<"Enter first number : ";
	cin>>a;
	cout<<"Enter second number : ";
	cin>>b;
	Result = addNumbers(a,b);
	cout<<"The sum of two numbers is : "<<Result;
}
