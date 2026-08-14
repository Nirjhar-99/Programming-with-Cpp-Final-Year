# include <iostream>
# include <cmath>
# include <iomanip>
using namespace std;

 int main()
 {
 	cout.precision(6);
 	cout.setf(ios::fixed);
 	
 	int i, j, k, n, count=0, flag=0, maxIter = 50;
 	cout<<"\nEnter the number of equations\n";
 	cin>> n ;
 	
 	double a[n][n+1];
 	double x[n];
 	double x1[n];
 	
 	double eps, temp;
 	
 	cout<<"\nEnter the elements of the augmented matrix in row wise\n";
 	 
 	  for(i = 0;i < n ;i++)
 	     {
 	     	for (j = 0; j <= n; j++)
 	     	{
 	     		cout<<"a["<<i<<","<<j<<"] :";
 	     		cin>>a[i][j];
			  }
		  }
		  
	
	cout<<"\nThe matrix you have entered is \n";
	
	  for (i = 0; i < n; i++)
	  {
	  	for (j = 0;j <= n; j++)
	  	{
	  		cout<<a[i][j]<<setw(10);
	  		
		  }
		    cout<<"\n";
			  } 
			  
		// Let's pivotize the matrix
		
	  for (i = 0; i < n; i++) {
        for (k = i+1; k < n; k++) {
            if (abs(a[i][i]) < abs(a[k][i])) {
                for (j = 0; j < n+1; j++) {
                    temp = a[i][j];
                    a[i][j] = a[k][j];
                    a[k][j] = temp;
                }
            }
        }
    }
    
    
for (i = 0; i < n; i++)
{
    if (fabs(a[i][i]) < 1e-12)
    {
        cout << "\nError: Zero diagonal element found.\n";
        cout << "Jacobi method cannot be applied directly.\n";
        return 0;
    }
}
    
    bool check = true;

for(i = 0; i < n; i++)
{
    double sum = 0;

    for(j = 0; j < n; j++)
    {
        if(i != j)
            sum += abs(a[i][j]);
    }

    if(abs(a[i][i]) <=  sum)
    {
        check = false;
        break;
    }
}

if(!check)
{
    cout << "\nWarning: Matrix is not strictly diagonally dominant.\n";
    cout << "Jacobi method may not converge.\n";
}
	
	cout<<"\nEnter the initial value of the variable \n";
	 for (i = 0;i < n; i++)
	   cin>>x[i];
	   
	cout<<"\nEnter the accuracy up to which you want the solution\n";
	cin>>eps;
	
	cout<<"Iteration"<<setw(10) ;
	
	for (i = 0; i < n; i++)
	 cout<<"x"<<i<<setw(18);
	 cout<<"\n---------------------------------------------------------------\n";
	   		   	  
	  do
{
    flag = 0;
    cout<<"\n"<<count+1<<"."<<setw(16);
    
    for(i = 0; i < n; i++)
        x1[i] = x[i];

    for(i = 0; i < n; i++)
    {
        x[i] = a[i][n];

        for(j = 0; j < n; j++)
        {
            if(i != j)
                x[i] = x[i] - a[i][j] * x1[j];
        }

        x[i] = x[i] / a[i][i];

        if(abs(x[i] - x1[i]) <= eps)
            flag++;

        cout<<x[i]<<setw(18);
    }

    cout<<"\n";
    count++;

  }while(flag < n && count < maxIter);
 	
     if(flag == n)
 {
    cout << "\nThe solution is as follows\n";
    for(i = 0; i < n; i++)
        cout << "x" << i << " = " << x[i] << endl;

    int m;

    cout << "\nDo you want to calculate the percentage error?\n";
    cout << "\nIf yes, enter 1, otherwise enter 0: ";
    cin >> m;

    if(m == 1)
    {
        double exact[n], error;

        cout << "\nEnter the exact values:\n";

        for(i = 0; i < n; i++)
        {
            cout << "Exact value of x" << i << " = ";
            cin >> exact[i];
        }

        cout << "\nPercentage Error:\n";

        for(i = 0; i < n; i++)
        {
            error = fabs((exact[i] - x[i]) / exact[i]) * 100;

            cout << "Percentage Error of x" << i
                 << " = " << error << "%" << endl;
        }
    }
}
else
{
    cout << "\nThe method does not converge "
         << "(Maximum iteration reached).\n";
}       
 		return 0;
 	
 }


