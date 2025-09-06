#include<iostream>
using namespace std;
int main(){
	int s,e,m;
	s=0;
	e=4;
	int missing;
	int arr[5]={1,2,3,4,6};
	while(s<=e){
	    m = s + (e-s)/2;
		if (arr[m]==m+1){
			s=m+1;
		}
		else{
			missing = m+1;
			e=m-1;}
}
cout << missing;
}
