#include<iostream>
using namespace std;
float f(float x){
    return x * x * x - 4 * x - 9;
}
float bisection(){
    float i = 0;
    float f_i = f(i);
    while(true){
        if(f_i == 0) return i;
        else if(f_i < 0){
            i++;
            if(f(i) >= 0) break;
        }
        else{
            i--;
            if(f(i) <= 0) break;
        }
    }
    float a , b , f_a , f_b;
    if(f_i < 0){
        a = i - 1 , b = i;
    }
    else{
        a = i + 1 , b = i;
    }
    f_a = f(a) , f_b = f(b);
    int iterations;
    cout<<"Enter number of iterations = ";
    cin>>iterations;
    float x = 0;
    for(int j=0;j<iterations;j++){
        x = (a + b)/2;
        float f_x = f(x);
        if(f_x == 0) return x;
        else if(f_x < 0){
            f_a = f_x;
            a = x;
        }
        else{
            f_b = f_x;
            b = x;
        }
    }
    return x;
}
int main(){
    cout<<"Root is = "<<bisection()<<endl;
}