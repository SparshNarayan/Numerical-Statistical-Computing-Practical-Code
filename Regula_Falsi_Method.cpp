#include<iostream>
using namespace std;
float f(float x){
    return x * x * x - 9 * x + 1;
}
float Regula_Falsi_Method(){
    float i = 0;
    float f_i = f(i);
    while(true){
        i++;
        if(f(i) * f_i < 0) break;
    }
    float a = i - 1 , b = i;
    float f_a = f(a) , f_b = f(b);
    int iterations;
    cout<<"Enter number of iterations = ";
    cin>>iterations;
    float x;
    for(int i=0;i<iterations;i++){
        x = (a * f_b - b * f_a) / (f_b - f_a);
        float f_x = f(x);
        if(f_x * f_a > 0){
            f_a = f_x;
            a = x;
        }
        else{
            f_b = f_x;
            b = x;
        }
    }
    cout<<f(x)<<endl;
    return x;
}
int main(){
    cout<<"Root = "<<Regula_Falsi_Method();
}