
#include <iostream>
using namespace std;
// Enter  matrix
void enterMatrix(int** mat, int rows, int column){
    cout<<"Enter Elements of matrix: ";
    for(int i=0; i<rows ;i++)
    {
        mat[i]= new int [column];
        for(int j=0; j<column; j++)
        {
            cin>>mat[i][j];
        }
    } 
}

// print matrix
void printMatrix(int** mat, int rows, int column){
    cout<<"The matrix is: \n";
    for(int i=0; i<rows ;i++)
    {
        for(int j=0; j<column; j++)
        {
            cout<<mat[i][j]<<" ";
        }
        cout<< "\n";
    }   
}

// Transpose Matrix
void TransposeMatrix(int** mat, int rows, int column){
    cout<<"The Transpose matrix is: \n";
    for(int i=0; i<column ;i++)
    {
        for(int j=0; j<rows; j++)
        {
            cout<<mat[j][i]<<" ";
        }
        cout<< "\n";
    }   
}

//Free dynamically allocated 
void Delete (int **mat, int rows){
    for(int j=0; j<rows; j++)
        {
            delete [] mat[j];
        }
    delete [] mat;
}
int main() {
    int r,c;
    int **array_ptr = {nullptr};
  
    cout<<"Enter Dimensions for matrix: ";
    cin>>r>>c;
    if (r <= 0 || c <= 0) 
    {
        cout << "Invalid dimensions\n";
        return 1;
    }
    array_ptr= new int *[r];
    
    enterMatrix(array_ptr, r, c);

    printMatrix(array_ptr, r, c);
    TransposeMatrix(array_ptr, r, c);
        
     Delete (array_ptr, r);
    return 0;
}
