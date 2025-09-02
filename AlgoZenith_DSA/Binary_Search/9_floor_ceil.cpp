#include <bits/stdc++.h>
using namespace std;

int floor(vector<int> &a, int n, int x){
	int low = 0 , high =n-1 , res =-1;

	while(low<=high){
		int mid = low + (high - low)/2;

		if(a[mid] == x){
			return a[mid];
		}
		else if(a[mid] < x){
			res = a[mid];
			low = mid +1;
		}
		else if(a[mid] > x) {
			high = mid -1;

		}
	}
	return res;
}
int ceil(vector<int> &a , int n, int x){
	int low =0 , high = n-1 , res=-1;

	while(low<=high){
		int mid = low + (high - low)/2;

		if(a[mid] == x){
			return a[mid];
		}
		else if(a[mid]>x){
			res = a[mid];
			high = mid -1;
		}
		else if (a[mid] <x){
			low = mid +1;
		}
	}
	return res;
}

pair<int, int> getFloorAndCeil(vector<int> &a, int n, int x) {
	// Write your code here.
	pair<int , int> ans;
	ans.first = floor(a ,n ,x);
	ans.second = ceil(a , n ,x);

	return ans;
}