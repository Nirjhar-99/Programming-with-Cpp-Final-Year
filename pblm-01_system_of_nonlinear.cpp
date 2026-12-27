/*
 Program Title:
 Solve a system of nonlinear equations(two variables only)
 with example using the Newton - Raphson method.
*/
# include <iostream>
# include <iomanip>
# include <cmath>
using namespace std;

int main ()
{
	cout.precision(5);
	cout.setf(ios::fixed);
	
	int p;
	double x=0, x0, x1, y=0, y0, y1, f, g, fx, fy, gx, gy, d, h, k, tol, z1, z2;
	
    m:cout<<" \n Enter the value of x= ";
	cin>>x0;
	
	cout<<" \n Enter the value of y = ";
	cin>>y0;
	
	cout << "\nEnter the desired accuracy = ";
	cin>>tol;
	
	do
	{	
	   x = x0;
	   y = y0;
	   
	   f = x*x + y*y - 9;
	   g = y*y - 3*x;
	   
	   fx = 2*x;
	   fy = 2*y;
	   
	   gx = -3;
	   gy = 2*y;
	   
	   d = fx*gy - gx*fy;
	    
	 if(fabs(d) < 1e-12)
	  {
	 cout << "\nJacobian determinant is zero or too small.";
     cout << "\nNewton-Raphson method cannot proceed with the given initial values.";
	 cout << "\nPlease try again with another initial value.";  
	  	goto m;
		} 
			
	  else
	  {
	  	h = (-f*gy + g*fy)/d;
	  	k = (-g*fx + f*gx)/d;
	  	
	    x1 = x0 + h;
		y1 = y0 + k;
		
		x0 = x1;
		y0 = y1;	
		
	  	}		 	
			
	} while (fabs(h) > ep || fabs(k) > ep);
	
	cout<<" \n Root of the system : x = "<<x0<<" and y = "<<y0<<"";
	
	z1 = x0*x0 + y0*y0-9;
	z2 = y0*y0 - 3*x0;
	
	cout<<" \n -----------------------------------------";
	cout<<" \n The convergency test";
	cout<<" \n f = "<<z1<<"";
	cout<<" \n g = "<<z2<<"";

    cout<<"\nDo you want to calculate the percentage error?\n";
	cout<<"\nIf want then enter 1, otherwise enter 0\n";
	cin>>p;
	  
	  if(p == 1)
	  {
	  	double exact_x, exact_y ,error_x, error_y ;
	
	cout << "\nEnter the exact value of x : \n";
    cin >> exact_x;
    
    cout << "\nEnter the exact value of y : \n";
    cin >> exact_y;
		  
    	if(exact_x!=0 && exact_y!=0){
			
    error_x = fabs((exact_x - x0) / exact_x) * 100;
    error_y = fabs((exact_y - y0) / exact_y) * 100;

    cout << "\nPercentage Error of x = " << error_x << "%" << endl;
    cout << "\nPercentage Error of y = " << error_y << "%" << endl;
     }
	 else
        {
            cout << "\nExact value is zero. Percentage error cannot be calculated.";
        }
	} 	
  return 0;	   	
}

