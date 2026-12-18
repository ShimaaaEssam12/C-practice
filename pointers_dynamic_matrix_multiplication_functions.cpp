// modular functions version of matrix multiplication
#include <iostream>
using namespace std;

// Enter  matrix
void readMatrix(int** mat, int rows, int cols, int num)
{
    cout<<"Enter Elements of matrix "<<num<<": ";
    for(int i=0; i<rows; i++)
    {
        mat[i] = new int[cols];
        for(int j=0; j<cols; j++)
        {
        cin>>mat[i][j];
        }
    }
}

 // print matrix
void printMatrix(int** mat, int rows, int cols)
{
    for(int i=0; i<rows; i++)
    {
        for(int j=0; j<cols; j++)
        {
        cout<<mat[i][j]<<" ";
        }
        cout<<"\n";
    }
}

// Free dynamically allocated 
void Delete(int** mat,int rows)
{
    for(int i=0; i<rows; i++)
    {
        delete [] mat[i];
    }
    delete [] mat;
}

int main() {
    int r1,r2,c1,c2;
    int **array_ptr1= {nullptr};
    int **array_ptr2= {nullptr};
    int **array_ptr3= {nullptr};
    cout<<"Enter Dimensions for matrix 1: ";
    cin>>r1>>c1;
    cout<<"Enter Dimensions for matrix 2: ";
    cin>>r2>>c2;
    if(r2!=c1){
        cout<<"Cannot Multiply matrix, Please Try Again";
        return 1;
    }
    array_ptr1= new int* [r1];
    array_ptr2= new int* [r2];

    readMatrix(array_ptr1,r1,c1,1);

    printMatrix(array_ptr1,r1,c1);
    
   readMatrix(array_ptr2,r2,c2,2);

   printMatrix(array_ptr2,r2,c2);
    
    //  matrix multiplication
    array_ptr3=new int* [r1];
    for(int i=0; i<r1; i++){
        array_ptr3[i]=new int [c2];
        for(int j=0; j<c2; j++){
            int sum=0;
            for(int k=0; k<c1; k++){
            sum=sum + (array_ptr1[i][k])*(array_ptr2[k][j]);
            }
            array_ptr3[i][j]=sum;
        }
    }
    cout << "the result of matrix multiplication is \n";
    printMatrix(array_ptr3, r1, c2);
    
    Delete(array_ptr1, r1);
    Delete(array_ptr2, r2);
    Delete(array_ptr3, r1);
        
    return 0;
}
