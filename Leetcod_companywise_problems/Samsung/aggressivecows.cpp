#include<bits/stdc++.h>
using namespace std;



bool comparator(int x , int a[] , int n  ,  int k){

        int ccows =1;
        int leftmost = 0;

        for(int i =1 ; i< n ;i++){
                if(a[i] - a[leftmost] >=x){
                        leftmost =i;
                        ccows++;

                        if(ccows ==k){
                                return 1;
                        }
                }
        }
        return 0;
}

int main(){

        int t;
        cin>>t;

        while(t--){
                int n , k;
                cin>>n>>k;


                int a[10000];

                for(int i =0 ; i< n  ;i++){
                        cin>>a[i];
                }

                sort(a , a+n);

                int l =0 , r = a[n-1] -a[0] +1;

                while(r-l >0){
                        int m = (l+r +1)/2;

                        if(comparator(m,a , n ,k )== true){
                                l = m;
                        }else{
                                r = m-1;
                        }
                }

                 cout<<l<<endl;
        }
        return 0;
        
       
}