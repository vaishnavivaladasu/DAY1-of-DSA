#include<iostream>
using namespace std;
//ENVEN OR ODD
/*int main()
{
	int a;
	cin>>a;
	if (a%2==0)
	cout<<"even";
	else
	cout<<"odd";
};


// GREATEST OF THREE
int main()
{

int a,b,c;
cin>>a>>b>>c;
if((a>b)&&(a>c))
cout<<"a is greater";
else if((b>a)&&(b>c))
cout<<"b is greater";
else
cout<<"c is greater";0

};

//SUM OF FIRST N NUMBERS
int main()
{
	int val,c=0;
	cin>>val;
	for(int i=1;i<=val;i++)
	{
	c+=i;	
	}
	cout<<c;
};

//SUM OF FIRST N NUMBERS USING RECURSION
int summ(int val)
{
	if (val==0)
	return 0;
	
return val+summ(val-1);
}

int main()
{
	int val,res;
	cin>>val;
   res=	summ(val);
   cout<<res;
};

//FACTORIAL OF A NUMBER

int fact(int val)
{

if(val==0)
return 1;
return val*
fact(val-1);
}
int main()
{
	int val,res;
	cin>>val;
	res=fact(val);
	cout<<res;
};


//FACTORIAL USING TERINARY OPERATOR
int fact(int val){
	return (val==0)?1:val*fact(val-1);
}
int main(){
	int val;
	cin>>val;
	cout<<fact(val);
};


//REVERSE OF A NUMBER and palindrome

int main()
{
	int num,res=0,rem,palim;
	cin>>num;
	int mnum=num;
	while(num!=0)
	{
	rem=num%10;
	num=num/10;
	res=res*10+rem;
} 
cout<<res;
(res==mnum)?cout<<"yes":cout<<"no";
};

//REVERSE OF NUMBER AND PALINDROME USING RECURSION
int recurr(int num,int res){
	if(num==0)
	return res;
	return recurr(num/10,res*10+(num%10));
}
int main(){
	int num,res=0;
	cin>>num;
	cout<<recurr(num,res);
	
};*/


