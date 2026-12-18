
#include <iostream>
using namespace std;
int main() {
    int r1,r2,c1,c2;
    int **array_ptr1= {nullptr};
    int **array_ptr2= {nullptr};
    cout<<"Enter Dimensions for matrix 1: ";
    cin>>r1>>c1;
    cout<<"Enter Dimensions for matrix 2: ";
    cin>>r2>>c2;
    if(r2!=c1){
        cout<<"Cannot Multibly matrix, Please Try Again";
        return 1;
    }
    array_ptr1= new int* [r1];
    array_ptr2= new int* [r2];

    // Enter first matrix
    cout<<"Enter Elements of matrix 1: ";
    for(int i=0; i<r1; i++){
        array_ptr1[i]=new int [c1];
        int *ptr=array_ptr1[i];
        for(int j=0; j<c1; j++)
        {
        cin>>*(ptr+j);
        }
    }

    // print first matrix
     for(int i=0; i<r1; i++){
        int *ptr=array_ptr1[i];
        for(int j=0; j<c1; j++)
        {
        cout<<*(ptr+j)<<" ";
        }
        cout<<"\n";
    }

    // Enter second matrix
    cout<<"Enter Elements of matrix 2: ";
    for(int i=0; i<r2; i++){
        array_ptr2[i]=new int [c2];
        int *ptr2=array_ptr2[i];
        for(int j=0; j<c2; j++)
        {
        cin>>*(ptr2+j);
        }
    }

    // print second matrix
    for(int i=0; i<r2; i++){
        int *ptr2=array_ptr2[i];
        for(int j=0; j<c2; j++)
        {
        cout<<*(ptr2+j)<<" ";
        }
        cout<<"\n";
    }
    
    //  matrix multiplication
    cout<< "the result of matrix multiplication is \n";
    int **array_ptr3= {nullptr};
    array_ptr3=new int* [r1];
    for(int i=0; i<r1; i++){
        array_ptr3[i]=new int [c2];
        for(int j=0; j<c2; j++){
            int sum=0;
            for(int k=0; k<c1; k++){
            sum=sum + (array_ptr1[i][k])*(array_ptr2[k][j]);
            }
            array_ptr3[i][j]=sum;
            cout<<array_ptr3[i][j]<<" ";
        }
        cout<<"\n";
    }
    
    for(int i=0; i<r1; i++)
    {
        delete [] array_ptr1[i];
    }
    for(int i=0; i<r2; i++)
    {
        delete [] array_ptr2[i];
    }
    for (int i=0; i < r1; i++) {
    delete[] array_ptr3[i];
}
    delete [] array_ptr1;
    delete [] array_ptr2;
    delete[] array_ptr3;
    return 0;
}
