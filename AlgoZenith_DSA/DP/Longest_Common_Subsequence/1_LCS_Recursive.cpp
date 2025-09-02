#include<bits/stdc++.h>
using namespace std;


int lcs(string x , string y , int n , int m){

        // base consdition

        if(n==0 or m==0){
                return 0;
        }

        //Choice diagram

        if(x[n-1] == y[m-1]){
                return 1 + lcs(x,y , n-1 , m-1);
        }
        else{
                return max(lcs(x,y,n,m-1) , lcs(x, y , n-1 ,m));
        }
}


int main(){

        string x = "abcd";
        string y = "abed";
        int n = x.length();
        int m = y.length();

        cout<<lcs(x,y,n,m);

}