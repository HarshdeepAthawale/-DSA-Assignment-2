#include<iostream>
using namespace std;
int main(){
	int i,n;
	int arr[5]={1,2,3,4,6};
	for (i=0;i<5;i++){
		if (arr[i]!=i+1){
			cout << i+1;
			break;
		}
	}
}
