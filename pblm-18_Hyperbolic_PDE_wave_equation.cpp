#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

double u_x_0(double x)
 {
 	return sin(((acos(-1))*x)/2);
 }
 
 double du_dt (double x)
 {
 	return 0;
 }
 int main()
 {
 	
    cout.precision(6);
	cout.setf(ios::fixed);	
 	
 	int i, j, m, n, option;
 	double c, alpha, h, k, x, t, x_i, x_f, t_i, t_f, u_i, u_f;
 	
 	cout<<"\nNumerical solution of wave Equation using finite difference formula\n";
 	
 	cout<<"\nEnter the value of c: \n";
 	cin>>c;
 	
 	cout<<"\nEnter the initial x and corresponding u (1st boundary condition): \n";
 	cin>>x_i>>u_i;
 	
 	cout<<"\nEnter the final x and corresponding u (2nd boundary condition): \n";
 	cin>>x_f>>u_f;
 	
 	t_i = 0;
 	
 	cout<<"\nEnter the final simulation time :\n ";
 	cin>>t_f;
 	
 	cout<<"\nEnter the value of h and k :\n";
 	z:cin>>h>>k;
 	
 	alpha = c * (k / h);
 	
 	if(alpha<0 || alpha>1)
 	  {
 	  	cout<<"\nPlease enter the value of h and k such that 0 <= alpha <= 1, where alpha = c * (k / h) \n ";
 	  	goto z;
	   }
	 
	 // calculated division of x and t
	   
	 m = round((x_f - x_i) / h );
	 n = round((t_f - t_i) / k );
	 
	 double u[n+1][m+1];
	 
	  for (i =0 ; i <= n; i++)
	 {
	 	u[i][0] = u_i; // 1st column
	 	u[i][m] = u_f; // lasr column
	 	
	 }
	 
	 for ( j = 1; j <= m-1; j++)
	 {
	 	x = x_i+j*h; // transforming j into x
	 	u[0][j] = u_x_0(x);
	 }
	 
	 // row wise calculated 2nd row
	 for(j = 1; j <= m-1; j++)
	  {
	  	x = x_i + j * h;
	  	u[1][j] = ((pow(alpha,2)) * (u[0][j+1] + u[0][j-1])) / 2.0 + (1 - pow(alpha,2)) * u[0][j] + k * du_dt(x); 
	  }
	 
	 //  row wise calculated 3rd to last row
	 
	 for (i = 1; i <= n-1; i++)
	 {
	 	for ( j = 1; j <= m-1; j++)
	 	{
	 		x = x_i + j * h;
	 		u[i+1][j] = ((pow(alpha,2)) * (u[i][j+1] + u[i][j-1])) + 2 * (1 - pow(alpha,2)) * u[i][j] - u[i-1][j]; 
		 }
	 }
	 
	 // printing value of u(x,t)
	 
	 while (1)
	 
    {

   	cout<<"\nChoose option how you want result : \n";
   	cout<<"\n1. x, t both vary\n";
   	cout<<"\n2. x vary , t constant\n";
   	cout<<"\n3. x constant , t vary\n";
   	cout<<"\n4. x,t both constant\n";
   	cout<<"\n5. Exit\n";
   	
   	cin>>option;
   	if(option == 1)
   	 {
   	 	
   	 	for( i = 0; i <= n; i++)
   	 	{
   	 		t = t_i + i * k; // transforming j iinto t
   	 		for (j = 0; j <= m; j++)
   	 		{
   	 			x = x_i + j * h;
   	 		    cout<<"u("<<x<<","<<t<<")="<<u[i][j]<<endl;
			}
		}
		
		int choice;
		cout<<"\nDo you want to calculate Percentage Error?\n";
        cout<<"Enter 1 for Yes, 0 for No : ";
        cin>>choice;

      if(choice==1)
   {
    double exact, error;
    double x_error, t_error;

    cout<<"\nEnter the value of x where you want to calculate error: ";
    cin>>x_error;

    cout<<"Enter the value of t where you want to calculate error: ";
    cin>>t_error;

    j = round((x_error - x_i)/h);
    i = round((t_error - t_i)/k);

    cout<<"Enter exact value for u("<<x_error<<","<<t_error<<") : ";
    cin>>exact;
    
    error = fabs((exact - u[i][j]) / exact) * 100.0;

    cout<<"\nPercentage Error = "<<error<<" %"<<endl;
    
  }
 }
	
	else if(option == 2)
	{
		cout<<"\nEnter value of t where you want to find the value of u: \n";
		cin>>t;
		
		i = (t - t_i) / k; // transforming t into i
		for( j = 0; j <=m; j++)
		{
			x = x_i + j * h; // transforming j into x
				cout<<"u("<<x<<","<<t<<")="<<u[i][j]<<endl;
		}
		
	int choice;

    cout<<"\nDo you want to calculate Percentage Error?\n";
    cout<<"Enter 1 for Yes, 0 for No : ";
    cin>>choice;

    if(choice==1)
  {
    double exact, error;
    double x_error;

    cout<<"\nEnter the value of x where you want to calculate error: ";
    cin>>x_error;

    j = round((x_error - x_i)/h);

    cout<<"Enter exact value for u("<<x_error<<","<<t<<") : ";
    cin>>exact;

    error = fabs((exact - u[i][j]) / exact) * 100.0;

    cout<<"\nPercentage Error = "<<error<<" %"<<endl;
       
	   }
	 }
  
	 
	 	else if(option == 3)
	{
		cout<<"\nEnter value of x where you want to find the value of u: \n";
		cin>>x;
		
		j = (x - x_i) / h; // transforming x into j
		for( i = 0; i <= n; i++)
		{
			t = t_i + i * k; // transforming i into t
				cout<<"u("<<x<<","<<t<<")="<<u[i][j]<<endl;
		}
		
		int choice;

      cout<<"\nDo you want to calculate Percentage Error?\n";
      cout<<"Enter 1 for Yes, 0 for No : ";
      cin>>choice;

    if(choice==1)
  {
    double exact, error;
    double t_error;

    cout<<"\nEnter the value of t where you want to calculate error: ";
    cin>>t_error;

    i = round((t_error - t_i)/k);

    cout<<"Enter exact value for u("<<x<<","<<t_error<<") : ";
    cin>>exact;

    error = fabs((exact-u[i][j])/exact)*100.0;

    cout<<"\nPercentage Error = "<<error<<" %"<<endl;
}
		
	 } 
	 
	 	else if(option == 4)
	{
		
		cout<<"\nEnter value of x where you want to find the value of u: \n";
		cin>>x;
		
		cout<<"\nEnter value of t where you want to find the value of u: \n";
		cin>>t;
		
		i = (t - t_i) / k; // transforming t into i
		j = (x - x_i) / h; // transforming x into j
		
			cout<<"u("<<x<<","<<t<<")="<<u[i][j]<<endl;
			
			int choice;

            cout<<"\nDo you want to calculate Percentage Error?\n";
            cout<<"Enter 1 for Yes, 0 for No : ";
            cin>>choice;

           if(choice==1)
         {
          double exact,error;

        cout<<"\nEnter the exact value : ";
        cin>>exact;

        error=fabs((exact-u[i][j])/exact)*100.0;

        cout<<"\nPercentage Error = "<<error<<" %"<<endl;
        
          }
		}
		
		if(option==5)
        break;
		
	 } 
	 
  return 0;	
 }
	 
