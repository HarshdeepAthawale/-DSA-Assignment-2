#include<iostream>
using namespace std;
int main(){
	int n,i,s,e,m,x;
	cin >> n;
	s=0;
	e=n-1;
	int arr[n];
	for (i=0;i<n;i++){
		cin >> arr[i];
	}
	cout << "the number to be searched : ";
	cin >> x;
	while (s<=e){
	    m = s + (e-s)/2;
		
		if (arr[m]==x){
			cout << "found it";
			return 0;
		}
		else if (arr[m]>x){
			e=m-1;
		}
		else if (arr[m]<x){
			s=m+1;
		}
	}
	cout << "not found";
	return 0;
	
}
