#include <iostream>
using namespace std;

int main(){
    int t;
    int l,r;
    bool parou;
    cin>>t;
    for(int i=0;i<t;i++){
        parou = false;
        cin>>l;
        cin>>r;
        if(l*2>r){
            cout<<"-1 -1"<<endl;
            continue;
        }
        if(r%l==0){
            cout<<l<<" "<<r<<endl;
            continue;
        }
        r /= 2;
        while(r%l!=0){
            if((r%2==0&&l%2==0)||(r%2!=0&&l%2!=0)){
                l += 1;
                r -= 1;
                if(r==l){ 
                    parou = true;
                    break; 
                }
            } else{
                l+=1;
            }
        }
        if(parou){
            cout<<"-1 -1"<<endl;
            continue;
        }
        if(l==r){
            cout<<l<<" "<<r*2<<endl;
        }else{ cout<<l<<" "<<r<<endl;}
    }
    return 0;
}
