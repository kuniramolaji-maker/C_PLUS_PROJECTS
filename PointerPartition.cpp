#include<iostream>
using namespace std;

int Findfeasible(int boards[], int n, int limit){
	int sum=0, pointers=1;
	for(int i=0;i<n;i++){
		sum+=boards[i];
		if(sum>limit){
			sum=boards[i];
			pointers++;
		}
	}
	return pointers;
}

PointersPartition(int boards[],int n,int m){
	int totalLength=0,k=0;
	for(int i=0;i<n;i++){
		k=max(k,boards[i]);
		totalLength+=boards[i];
	}
	int low=k,high=totalLength;
	while(low < high){
		int mid=(low+high)/2;
		int pointers=Findfeasible(boards,n,mid);
		if(pointers<=m){
			high=mid;
		}
		else{
			low=mid+1;
		}
	}
}
int main(){
	int arr[]={10,20,30,40};
	int n=4;
	int m=2;
	cout<<"Minimum time to point boards:"<<PointersPartition(arr,n,m);
	return 0;
}
