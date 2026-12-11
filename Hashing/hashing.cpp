 #include<bits/stdc++.h> 
 using namespace std;
 
 int main(){
    int n;
    cin>>n;
          // array input 
    int arr[n];
    for (int i=0;i<n;i++){
          cin >> arr[i];
    }

    //precompute 
    int hash[23] ={0};
    for(int i =0;i<n;i++){
        hash[arr[i]] +=1;
    }

    int q;
    cin>>q;
    while(q--) {
        int number;
        cin>>number;

    cout<< hash[number]<<endl;}
    return 0;
 }