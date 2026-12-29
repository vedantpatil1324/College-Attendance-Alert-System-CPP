#include<iostream.h>
#include<conio.h>
#include<fstream.h>
#include<math.h>
#include<ctype.h>
#include<string.h>
class student
{
	public:
	int roll_no;
	char name[50];
	char phone_no[15];
	int total_classes;
	int attended_class;
	float per;
	void read()
	{
		cout<<"-------------------------------------------------------------------"<<endl;
		cout<<"Enter the Name:"<<endl;
		cin>>name;
		cout<<"Enter the Roll No:"<<endl;
		cin>>roll_no;
		cout<<"Enter the Parent Phone No:"<<endl;
		cin>>phone_no;

		attended_class=0;
		per=100.0;
		cout<<"Enter the Total number of lecture conducted:"<<endl;
		cin>>total_classes;
	}
	void mark()
	{
		int i;
		char ans[10];

		for(i=1;i<=total_classes;i++)
		{
			cout<<"Is "<<name<<" Roll No-"<<" "<<roll_no<<" Present on DAY "<<i<<" Yes or NO:"<<endl;
			cin>>ans;
			if(strcmp(ans,"yes")==0||strcmp(ans,"Yes")==0||strcmp(ans,"YES")==0)
			{
				attended_class=attended_class+1;
			}
			per=(attended_class*100.0)/total_classes;
	}        }
	void alert()
	{
		cout<<"------Attendence Status And Remark------"<<endl;
		cout<<"Name="<<name<<endl;
		cout<<"Roll_no:"<<roll_no<<endl;
		cout<<"Attendence:"<<per<<"%"<<endl;
		if(per<=75.00)
		{
			int need=(3*total_classes)-(4*attended_class);
			cout<<"Alert! Attendence is below 75"<<endl;
			cout<<"ALERT! Message and Letter is send to Parents"<<endl;
			cout<<"NOTE!:-Kindly Attend Next "<<need<<" Lectures continiously to reach 75%"<<endl;
		}
		else
		{
			cout<<"SAFE! Attendence is above 75%"<<endl;
		}
		if(per>=90)
		{
			cout<<"Remark=Excellent"<<endl;
		}
		else if(per>=80 && per<=90)
		{
			cout<<"Remark=Good"<<endl;
		}
		else
		{
			cout<<"Remark=Poor"<<endl;
		}

	}
};
void main()
{
	int n,j;
	clrscr();
	student s[100];
	cout<<"Enter the No of Student(Below 100):"<<endl;
	cin>>n;
	for(j=0;j<n;j++)
	{
		s[j].read();
		s[j].mark();
		s[j].alert();
	}
	getch();
}
