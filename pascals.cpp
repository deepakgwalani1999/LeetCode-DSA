#include<iostream>
using namespace std;
#include<vector>

int pascalTriangleFindElement(int c,int r){
   int  mulNumerator=1;
   int mulDenominator=1;
   if(r>c){
    int temp;
    temp=r;
    r=c;
    c=temp;

   }
    for(int i=0;i<=r;i++){
       
            mulNumerator*=c;
            c-=1;
            mulDenominator*=r;
            r-=1;
            
            }
            int result=mulNumerator/mulDenominator;
            // cout<<result;
    return result;
}

int main(){
    cout<<pascalTriangleFindElement(3,5)<<endl;
    return 0;
}