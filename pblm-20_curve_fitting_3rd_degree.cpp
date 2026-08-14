# include <iostream>
# include <cmath>
# include <iomanip>

using namespace std;

int main ()
  {
  	
  	cout.precision(6);
  	cout.setf(ios::fixed);
  	
  	int i,j,k,n,m,p;
  	
  	cout<<"\nEnter thr number of points to be enterd\n";
  	cin>>m;
  	
  	double x[m], y[m], temp, t;
  	
  	cout<<"\nEnter the value of x:\n";
  	 for (i = 0; i < m; i++ )
  	    {
  	    	cin>>x[i];
		  }
		  
	cout<<"\nEnter the value of y:\n";
  	 for (i = 0; i < m; i++ )
  	    {
  	    	cin>>y[i];
		  }
		  
	n=3; //set the degree of the polynomial
	
	double a[n+1][n+2], X[n+1] = {0};
	 
	  for (i = 0; i <= n; i++)
	  {
	  	//calculate different element of the augmente matrix in a row
	     for (j = 0; j <= n; j++)
	     
	       {
	    	a[i][j] = 0;
	    	
	    	for ( k = 0; k < m; k++)
	    	  {
	    	  	a[i][j] = a[i][j] + pow( x[k],(i + j));
			  }
			  
			}	  	  
  	     // claculate last element of the augmented matrix in a row
  	     a[i][n+1] = 0;
  	     
  	     for (k =0; k < m; k++)
  	       {
  	       	a[i][n+1] = a[i][n+1] + pow (x[k],i) * y[k];
			 }
			 
           }
           
         n = n + 1;
		 
		 //do pivoting
		 
		  for (i = 0; i < n; i++) {
        for (k = i+1; k < n; k++) {
            if (fabs(a[i][i]) < fabs(a[k][i])) {
                for (j = 0; j < n+1; j++) {
                    double temp = a[i][j];
                    a[i][j] = a[k][j];
                    a[k][j] = temp;
                }
            }
        }
    }
	
	// Elementary operation
	
	for (i = 0; i < n-1; i++) {
        for (j = i+1; j < n; j++) {
            double t = a[j][i] / a[i][i];
            for (k = 0; k < n+1; k++)
                a[j][k] = a[j][k] - t*a[i][k];
        }
    }
	
	// back substitution
	
	 for (i = n-1; i >= 0; i--) 
	 {
	 
	  X[i] = a[i][n]; 
            
            for (j = i+1; j < n; j++)
             {
             X[i] = X[i] - a[i][j] * X[j];
            }
                    
            X[i] = X[i] / a[i][i];
        }  
        
      cout << "\nThe values of the coefficienta are as follows:\n";
    for (i = 0; i < n; i++)
     {
        cout << X[i] << endl;   
     }
     
     cout<<"\nThe required polynomial is:\n";
     cout<<"y=("<<X[0]<<")+("<<X[1]<<")x+("<<X[2]<<")x^2+("<<X[3]<<")x^3"<<endl;
     
      cout<<"\nDo you want to calculate the percentage error?\n";
	  cout<<"\nIf want then enter 1, otherwise enter 0\n";
	  cin>>p;
	  
	  if(p==1)
	  {
     
     double y_fit, percent_error;

     cout << "\n-------------------------------------------------------------------\n";
     cout << "x"<<setw(25)<<"Actual y"<<setw(25)<<"Fitted y"<<setw(25)<<"% Error\n";
     cout << "---------------------------------------------------------------------\n";

    for(i = 0; i < m; i++)
   {
   y_fit = X[0]+ X[1]*x[i]+ X[2]*pow(x[i],2)+ X[3]*pow(x[i],3);

    percent_error = fabs((y[i] - y_fit) / y[i]) * 100;

   cout << left
     << setw(20) << x[i]
     << setw(20) << y[i]
     << setw(20) << y_fit
     << setw(20) << percent_error <<"%"<<endl;
   }
  }
     
   return 0;
  	
  }
