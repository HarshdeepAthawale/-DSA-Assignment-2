#include<iostream>
using namespace std;
bool exists(int arr[], int size, int val) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == val) return true;
    }
    return false;
}

int main(){
	int i,j,k=0;
	int arr[3][3]={{1,4,5},{4,2,3},{5,3,2}};
	int ar1[10];
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			if( i==j || i==j-1 || i==j-2 ){
				if (!exists(ar1, k, arr[i][j])) {     // avoid duplicates
                    ar1[k++] = arr[i][j];
}
		}
	}}
	for(i=0;i<k;i++){
		cout << ar1[i] << " ";
	}
}
