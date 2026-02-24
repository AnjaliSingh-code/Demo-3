


#include<stdio.h>
int main()
{
	
	int dobyear,dobmon,dobdate,cyear,cmonth,cdate,agedate,agemonth,ageyear;
	printf("enter your dob:");
	scanf("%d",&dobyear );
	printf("enter your month dob:");
	scanf("%d",&dobmon);
	printf("enter your date of dob");
	scanf("%d",&dobdate);
	
		printf("enter your current year:");
	scanf("%d",&cyear);
		printf("enter your cureent month:");
	scanf("%d",&cmonth);
		printf("enter your current date:");
	scanf("%d",&cdate);
//calculate total days of date
	if(cdate> dobdate)
	{
	int	agedate=cdate-dobdate;
		printf("print the agedate =%d\n",agedate);
		
	}
	
	else
	{
		cdate=cdate+30;
		cmonth=cmonth-1;
		agedate=cdate;
		printf("print the age date=%d\n",agedate);
	}
	//calculate c urrentmonth of age
	if(cmonth>dobmon)
	{
	int	agemonth=cmonth-dobmon;
		printf("print the age month =%d\n",agemonth);
		
	}
	else
	{
		cmonth=cmonth+12;
		cyear=cyear-1;
		agemonth=cmonth;
		printf("print the agemonth=%d\n",agemonth);
	}
	
if(cyear>dobyear)
{
int ageyear=cyear-dobyear;
printf("printh the age year=%d\n",ageyear)	;
}

else
{
	printf("invalid year");
}

}
