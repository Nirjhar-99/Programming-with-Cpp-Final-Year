//  A.T.M Ikram uddin Nirjhar, ID:2210428148

/*Program to solve a system of ?? linear equations by using Gauss’s 
Elimination method.*/

#include<iostream>
#include<iomanip>
#include<cmath>
using namespace std;

int main()

   {
   	cout.precision(4);
    cout.setf(ios::fixed);
    
    int n, i, j, k,sl; 
    m:cout << "\nEnter the no. of equations\n";
    cin >> n;
    float a[n][n+1], x[n];
    
    cout << "\nEnter the elements of the augmented-matrix row-wise:\n";
    for (i =0 ; i < n; i++)
        for (j = 0; j <= n; j++)
            cin >> a[i][j];
    


  //pivotaization
    for (i = 0; i < n; i++) {
        for (k = i+1; k < n; k++) {
            if (abs(a[i][i]) < abs(a[k][i])) {
                for (j = 0; j < n+1; j++) {
                    double temp = a[i][j];
                    a[i][j] = a[k][j];
                    a[k][j] = temp;
                }
            }
        }
    }
    
    cout << "\nThe matrix after Pivotisation is:\n";
    for (i = 0; i < n; i++) {
        for (j = 0; j < n+1; j++){
		
             if (j == n)
			 cout<<"|";
           
            cout << setw(10)<<a[i][j];
        }
        cout <<endl;
    }
    
   // elementory operation
    for (i = 0; i < n-1; i++) {
        for (j = i+1; j < n; j++) {
            double t = a[j][i] / a[i][i];
            for (k = 0; k < n+1; k++)
                a[j][k] = a[j][k] - t*a[i][k];
        }
    }
    
    cout << "\n\nThe matrix after gauss-elimination is as follows:\n";
    for (i = 0; i < n; i++) {
        for (j = 0; j < n+1; j++){
		
            if (j == n)
            cout<<"|";
            
            cout << setw(10)<<a[i][j];
        }
        cout << "\n";
    }
    

    for (i = n-1; i >= 0; i--) {
        if(a[i][i] == 0) 
		{
			if (a[i][n] == 0) // coloumn matrix (jeta n number coloumn e thake augmented matrix er)
			 {
            cout << "\nThe system has infinitely many solutions (Dependent system).\n";
             goto s;
        }              
		 else
		 {
            cout << "\nThe system is inconsistent (No solution).\n";
    
              goto s;
        }
   }
        else {
            x[i] = a[i][n]; 
            
            for (j = i+1; j < n; j++)
             x[i] = x[i] - a[i][j] * x[j];
                    
            x[i] = x[i] / a[i][i];
        }
    }
    
    cout << "\nThe values of the variables are as follows:\n";
    for (i = 0; i < n; i++)
        cout << x[i] << endl;
        
        s:cout << "\nDo you want to solve another system of equation?"<<endl;
        cout<<"If you want enter 1,otherwise enter 0"<<endl;
        cin >> sl;
      
      if(sl == 1)
       goto m;
}
