#include <stdio.h>
#include <conio.h>
#include <string.h>
#include <stdlib.h>
#include <windows.h>
#include <MMsystem.h>
struct reminder{
	int rh,rm,rd,rmo,ry;
};
int main(){
	
	int h,m,s=0,cd,cm,cy,rn,cc,choice,repr,dr,cl;
	char ans;
	printf("How Many Reminders You Want To Create :");
	scanf("%d",&rn);
	struct reminder rem[rn+1];	
	system("cls");
	for (cc=1;cc<rn+1;cc++)
	{
		
		aagain:
		system("cls");
		printf("\n----------Reminder %d Information----------\n",cc);
	printf("\nEnter Reminder Time 24H Format [H:M] :");
	scanf("%d%d",&rem[cc].rh,&rem[cc].rm);
	if(rem[cc].rh>=0&&rem[cc].rh<24)
	{
		if(rem[cc].rm>=0&&rem[cc].rm<60)
		{
			printf("Enter Reminder Date [D:M:YY] :");
			scanf("%d%d%d",&rem[cc].rd,&rem[cc].rmo,&rem[cc].ry);
		}
		else goto aagain;
	}
	else
	goto aagain;
	}
	system("cls");
	if(rn<=0)
	goto menu;
	else
	{
		printf("Do You Want To Repeat Some Reminder[Y/N] ? :");
	scanf("%s",&ans);
	if(ans=='Y'||ans=='y')
	{
		printf("\nEnter Reminder Number You Want To Repeat :");
		scanf("%d",&repr);
		rem[0].rh=rem[repr].rh;		rem[0].rd=rem[repr].rd;	rem[0].ry=rem[repr].ry;
		rem[0].rm=rem[repr].rm;		rem[0].rmo=rem[repr].rmo;
	}
	}
	
	
	menu:
		system("cls");
	printf("1.Delete Reminder\n2.Reminder History\n3.Go To Clock\n\n");
	printf("Enter Your Choice :");
	scanf("%d",&choice);
	
	switch(choice){
		case 1:
			system("cls");
			if(rn<=0){printf("-------------------------------------------------------------------\n\n");
			printf("\t\t      You Have No Reminder\n");
			printf("\n-------------------------------------------------------------------\n\n");	}
			else
			{
				printf("Enter Reminder Number You Want To Delete :");
			scanf("%d",&dr);
			rem[dr].rmo=0;
			}
			
		//	printf("\nPress Any Key To Continue");
		printf("\n\n");
			system("pause");
			goto menu;
			break;
		case 2:
			system("cls");
			printf("-------------------------------------------------------------------\n\n");
			if(rn<=0) {	printf("\t\t      You Have No Reminder\n");	}
				else
				{  	
						printf("Reminder Number\t\tReminder Time\t\tReminder Date\n\n");
			for (cc=1;cc<rn+1;cc++)
				{	if (rem[cc].rmo==0)
					printf("Deleted\t\t\tDeleted\t\t\tDeleted\n");
					else if(rem[cc].ry==rem[0].ry&&rem[cc].rmo==rem[0].rmo&&rem[cc].rd==rem[0].rd&&rem[cc].rh==rem[0].rh&&rem[cc].rm==rem[0].rm)
					{
						printf("%d (On Repeat)\t\t%d:%d\t\t\t%d-%d-20%d\n",cc,rem[cc].rh,rem[cc].rm,rem[cc].rd,rem[cc].rmo,rem[cc].ry);
					}
					else
					printf("%d\t\t\t%d:%d\t\t\t%d-%d-20%d\n",cc,rem[cc].rh,rem[cc].rm,rem[cc].rd,rem[cc].rmo,rem[cc].ry);
				}
					
				}
		
				printf("\n-------------------------------------------------------------------\n");
			//	printf("\nPress Any Key To Continue");
			printf("\n\n");
			system("pause");
				goto menu;
				break;		
			case 3:
					again:
		system("cls");
	printf("Enter Current Time 24H Format [H:M] :");
	scanf("%d%d",&h,&m);
	if(h>=0&&h<24)
	{
		if(m>=0&&m<60)
		{
			printf("Enter Current Date [D:M:YY] :");
			scanf("%d%d%d",&cd,&cm,&cy);
		}
		else goto again;
	}
	else
	goto again;
	
	//   Clock 
	
	 for(cy;cy<100;cy++)
	 {
	 	for(cm;cm<=12;cm++)
	 	{
	 		if(cm==1||cm==3||cm==5||cm==7||cm==8||cm==10||cm==12)
	 		{
	 			for(cd;cd<=31;cd++)
	 			{
	 				for(h;h<24;h++)
	 {
	 	for(m;m<60;m++)
	 	{ 
	 		for(s;s<60;s++)
	 		{ 	
			 	system("cls");
			 	system("Color 0A");
	 			printf("Time:\t\t%d:%d:%d",h,m,s);
	 			printf("\nDate:\t        %d-%d-20%d",cd,cm,cy);
	 			if(rem[0].rh==h&&rem[0].rm==m&&s==0)
	 			{
	 				printf("\n\n---------Reminder %d Has Reached---------",repr);
	 				Beep(725,60000);
					 s=60;	 			
				 }
					for(cl=1;cl<rn+1;cl++)
					{
						if(rem[cl].ry==cy&&rem[cl].rmo==cm&&rem[cl].rd==cd&&rem[cl].rh==h&&rem[cl].rm==m&&s==0)
	 					{
	 						printf("\n\n---------Reminder %d Has Reached---------",cl);
	 						Beep(725,60000);
	 						s=60;
						 }
					}
				
	 		Sleep(750);
				
			 }
			 s=0;
		 }
		 m=0;
	 }
	 h=0;
	 				
				 }
				 cd=1;
			 }
			 else if (cm==2)
			 {
			 	for(cd;cd<=28;cd++)
	 			{
	 				for(h;h<24;h++)
	 {
	 	for(m;m<60;m++)
	 	{
	 		for(s;s<60;s++)
	 		{ 	
			 	system("cls");
			 	system("Color 0A");
	 			printf("Time:\t\t%d:%d:%d",h,m,s);
	 			printf("\nDate:\t        %d-%d-20%d",cd,cm,cy);
	 			if(rem[0].rh==h&&rem[0].rm==m&&s==0)
	 			{
	 				printf("\n\n---------Reminder %d Has Reached---------",repr);
	 				Beep(725,60000);
	 				s=60;
				 }
					for(cl=1;cl<rn+1;cl++)
					{
						if(rem[cl].ry==cy&&rem[cl].rmo==cm&&rem[cl].rd==cd&&rem[cl].rh==h&&rem[cl].rm==m&&s==0)
	 					{
	 						printf("\n\n---------Reminder %d Has Reached---------",cl);
	 						Beep(725,60000);
	 						s=60;
						 }
					}
	 		Sleep(750);
				
			 }
			 s=0;
		 }
		 m=0;
	 }
	 h=0;
	 				
				 }cd=1;
			 }
			 else
			 {
			 	for(cd;cd<=30;cd++)
	 			{
	 				for(h;h<24;h++)
	 {
	 	for(m;m<60;m++)
	 	{
	 		for(s;s<60;s++)
	 		{ 	
			 	system("cls");
			 	system("Color 0A");
	 			printf("Time:\t\t%d:%d:%d",h,m,s);
	 			printf("\nDate:\t        %d-%d-20%d",cd,cm,cy);
	 			if(rem[0].rh==h&&rem[0].rm==m&&s==0)
	 			{
	 				printf("\n\n---------Reminder %d Has Reached---------",repr);
	 				Beep(725,60000);
	 				s=60;
				 }
					for(cl=1;cl<rn+1;cl++)
					{
						if(rem[cl].ry==cy&&rem[cl].rmo==cm&&rem[cl].rd==cd&&rem[cl].rh==h&&rem[cl].rm==m&&s==0)
	 					{
	 						printf("\n\n---------Reminder %d Has Reached---------",cl);
	 						Beep(725,60000);
	 						s=60;
						 }
					}
	 		Sleep(750);
				
			 }
			 s=0;
		 }
		 m=0;
	 }
	 h=0;
	 				
				 }cd=1;
			 }
			 
		 }
		 cm=1;
	 }
	default:
		system("cls");
		printf("You Have Entered Invalid Choice\n\n");
		system("pause");
		goto menu;
		break;
	
				
	}
	 
	
}
