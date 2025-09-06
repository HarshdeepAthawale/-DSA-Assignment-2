#include<iostream>
using namespace std;
int i;
void swap(int &a,int &b){
	int temp = a;
	a=b;
	b=temp;
}
int main(){

int arr[7]={64,34,25,12,22,11,90};
for (int pass=0;pass<6;pass++){
for(i=0;i<6-pass;i++){
	if(arr[i]>arr[i+1]){
		swap(arr[i],arr[i+1]);
	}
	
}}
for(i=0;i<7;i++){
		cout << arr[i] << " ";
	}}
