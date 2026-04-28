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
vector<float> Gauss_Seidal(){
    float x = 0 , y = 0 , z = 0;
    int iterations;
    cout<<"Enter number of iterations = ";
    cin>>iterations;
    for(int i=0;i<iterations;i++){
        x = f_x(y , z);
        y = f_y(x , z);
        z = f_z(x , y);
    }
    return {x , y , z};
}
int main(){
    for(float ele : Gauss_Seidal()){
        cout<<ele<<" ";
    }
}