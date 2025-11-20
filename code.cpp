//wap to rotate matrix by 90 degree
#include <iostream>
using namespace std ;
int main (){
    int n,m;
    cout<<"enter the number of rows ";
    cin>>n;
    cout<<"enter the number of columns ";
    cin>>m;
    int arr[n][m];
    for (int i=0;i<n;i++){
        for (int j=0;j<m;j++){
            cin>>arr[i][j];
        }
    }
    for(int i=0;i<n;i++){
        for (int j=i;j<m;j++){
            //swaping
            int temp = arr[i][j];
            arr[i][j]=arr[j][i];
            arr[j][i]=temp;
        }
    }
    for (int i=0;i<n;i++){
        for (int j=0;j<m;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<endl;
    // reversing
    for(int c=0;c<=m-1;c++){
        int i=0; // first row
        int j=n-1; // last row
        while(i<j){
            swap(arr[i][c],arr[j][c]);
            i++;
            j--;
        }
        cout<<endl;
    }
    for (int i=0;i<n;i++){
        for (int j=0;j<m;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
}