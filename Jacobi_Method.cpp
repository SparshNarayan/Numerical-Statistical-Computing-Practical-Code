#include<iostream>
#include<vector>
using namespace std;
float f_x(float y , float z){
    return (13 - y - 2 * z)/10;
}
float f_y(float x , float z){
    return (14 - 3 * x - z)/10;
}
float f_z(float x , float y){
    return (15 - 2 * x - 3 * y)/10;
}
vector<float> Jacobi(){
    float x = 0 , y = 0 , z = 0;
    int iterations;
    cout<<"Enter number of iterations = ";
    cin>>iterations;
    for(int i=0;i<iterations;i++){
        float x1 = f_x(y , z);
        float y1 = f_y(x , z);
        float z1 = f_z(x , y);
        x = x1 , y = y1 , z = z1;
    }
    return {x , y , z};
}
int main(){
    for(float ele : Jacobi()){
        cout<<ele<<" ";
    }
}
