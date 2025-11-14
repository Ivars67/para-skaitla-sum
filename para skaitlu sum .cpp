#include<iostream>
#include<vector>
using namespace std;
    
    
    int sum_even_numbers(vector<int> n)
    {
        int sum=0;
        for(int i=0; i<n.size(); i++){
            if(n[i]%2 == 0){
                sum=sum+n[i];
                } 
            }
        return sum;
    }

    int main(){

    cout<<sum_even_numbers({2,5,7,4});

}