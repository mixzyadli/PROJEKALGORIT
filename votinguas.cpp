#include <iostream>
using namespace std;

int main(){
    const int MAX=5;
    int v[MAX]={0}, j, p;
    string n[MAX];

    cout<<"Jumlah Karyawan: ";
    cin>>j; cin.ignore();
    for(int i=0;i<j;i++){
        cout<<"Nama "<<i+i<<": ";
        getline(cin,n[i]);
    }

    do{
        cout<<"\n0.Selessai\n";
        for(int i=0;i<j;i++) cout<<i+1<<". "<<n[i]<<endl;
        cout<<"Pilih; ";
        cin>>p;
        if(p>0 && p<=j) v[p-1]++;
    }while(p!=0);

    cout<<"\nHasil Voting\n";
    for(int i=0;i<j;i++)
        cout<<n[i]<<": "<<v[i]<<" suara\n";

    return 0;
}    