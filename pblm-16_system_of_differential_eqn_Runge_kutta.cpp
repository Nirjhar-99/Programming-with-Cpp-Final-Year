#include<iostream>
#include<iomanip>
#include<cmath>
using namespace std;

 double df_1(double x, double y, double z)
  {
  	return y * z + x;
  }
  
  double df_2(double x, double y, double z)
  {
  	return x * z + y;
  }
  
int main()

{
	cout.precision(6);
	cout.setf(ios::fixed);
	
	int i, n, m;
	double x0, y0, z0, h, xn;
	
     cout<<"\nEnter the initial value of x :\n";
	cin>>x0;
	
	cout<<"\nEnter the initial value of y  correxponding to x:\n";
	cin>>y0;
	
	cout<<"\nEnter the initial value of z  correxponding to x:\n";
	cin>>z0;
	
	cout<<"\nEnter the value of x up to you want to find the value of y & z :\n";
	cin>>xn;
	
	cout<<"\nEnter the range of the interval :\n";
	cin>>h;
	
	n = round(xn-x0) / h;
	
	double x[n+1], y[n+1], z[n+1], k1, k2, k3, k4, m1, m2, m3, m4;
	 
	 x[0] = x0;
	 y[0] = y0;
	 z[0] = z0;
	 
	 for( i =0; i < n; i++)
	 {
	 	k1 = h*df_1(x[i] , y[i], z[i]);
	 	m1 = h*df_2(x[i] , y[i], z[i]);
	 	
	 	k2 = h*df_1((x[i] + h/2.0) , (y[i] + k1/2.0), (z[i] + m1/2.0));
        m2 = h*df_2((x[i] + h/2.0) , (y[i] + k1/2.0), (z[i] + m1/2.0));
		 	 	
	 	k3 = h*df_1((x[i] + h/2.0) , (y[i] + k2/2.0), (z[i] + m2/2.0));
	 	m3 = h*df_2((x[i] + h/2.0) , (y[i] + k2/2.0), (z[i] + m2/2.0));
	 	
	 	k4 = h*df_1((x[i] + h) , (y[i] + k3), (z[i] + m3));
	 	m4 = h*df_2((x[i] + h) , (y[i] + k3), (z[i] + m3));
	 	
	 	
	 	y[i+1] = y[i] + (1/6.0) * (k1 + 2 * k2 + 2 * k3 + k4);
	 	z[i+1] = z[i] + (1/6.0) * (m1 + 2 * m2 + 2 * m3 + m4);
	 	
	 	x[i+1] = x[i] +h;
	 }
	 
	 for ( i = 0; i <= n; i++)
	  {
	  	cout<<"y("<<x[i]<<")=" << y[i] << endl;
	  	cout<<"z("<<x[i]<<")=" << z[i] << endl;
	  }

     cout << "\nDo you want to calculate Percentage Error?\n";
     cout << "Enter 1 for Yes, 0 for No : ";
     cin >>m;

   if(m == 1)
  {
    double exact_y, exact_z, error_y, error_z;
    double x_error;

    cout << "\nEnter the value of x where you want to calculate error: ";
    cin >> x_error;

    i = round((x_error - x0) / h);

    cout << "\nEnter exact value of y(" << x_error << ") : ";
    cin >> exact_y;

    cout << "Enter exact value of z(" << x_error << ") : ";
    cin >> exact_z;

    error_y = fabs((exact_y - y[i]) / exact_y) * 100.0;
    error_z = fabs((exact_z - z[i]) / exact_z) * 100.0;

    cout << "\nPercentage Error in y = "
         << error_y << " %" << endl;

    cout << "Percentage Error in z = "
         << error_z << " %" << endl;
}
	  	return 0;
	
}
