#include<iostream>
#include<cmath>
using namespace std;
float f(float x){
    return x * x * x  - 2 * x - 5;
}
float df(float x){
    return 3 * x * x - 2;
}
float Newton_Raphson(){
    float i = 0;
    float f_i = f(i);
    while(true){
        i++;
        if(f(i) * f_i < 0) break;
    }
    float a = i - 1 , b = i;
    float x0;
    if(abs(f(a)) < abs(f(b))) x0 = a;
    else x0 = b;
    int iterations;
    cout<<"Enter number of iterations = ";
    cin>>iterations;
    for(int i=0;i<iterations;i++){
        x0 = x0 - (f(x0)/df(x0));
    }
    cout<<f(x0)<<endl;
    return x0;
}
int main(){
    cout<<"Root = "<<Newton_Raphson();
}