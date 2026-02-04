#include <stdio.h>
#include <conio.h>
#include <string.h>
#include <windows.h>
#include <malloc.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>


void menu();
void transaction();
void pass();
void updatedatastaff();
void deletedatastaff();
void Password();
void inventory();
void staffinfo();
void edit();
void chooseaddremove();
void chooseaddremovestaff();
void orderchoice();
void paymentmethod();
void rating();
void editprice();
void deletedata();
void updatedata();
float seerating();
void order(FILE *fp2);
void viewinventory(FILE *fp);
void deletedata();
int num, i, SN;
FILE *fp1, *fp2, *fp3;
struct product //A structure to store the product details
{
	int SN;
	char name[20];
	float price;
} v[100], vs[100], temp[100], temp2[100];


struct user //A structure used to store the Login details

{
  char username[100];
  char password[100];
};

struct ordering //A structure used to store the ordered product code and quantity
{
    int code;
    int quantity;
};
struct employeeinfo //A structure to store the Employee details

{
  char fname[80];
  char lname[80];
  int day,month,year;
  char jobtitle[80];
  float salary;
  char email[80];
  int contactnumber;
  char address[100];

}ev[100], evs[100], etemp[100], etemp2[100];



void delay(int mseconds) //for the loader to load
{
	clock_t goal = mseconds + clock();
	while (goal > clock())
		;
}

void gotoxy(int x, int y) //A function that allows user to manipulate the position of the printing inside the console, where the first argument is the x coordinate & and second argument is the y coordinate of the console
{
	COORD c;
	c.X = x;
	c.Y = y;
	SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), c);

}

void drawBorder(int a, int b, int length, int height) //A function to draw and print the border
{
	gotoxy(a, b);
	int i, temp;
	for (i = 0; i < length; i++)
	{
		printf("%c", 219);
	}
	temp = b;
	for (i = 1; i < height; i++)
	{
		gotoxy(a, temp++);
		printf("%c", 219);
	}
	for (i = 1; i < length; i++)
	{
		printf("%c", 219);
	}
	temp = b;
	for (i = 1; i < height; i++)
	{
		gotoxy(a + length, temp++);
		printf("%c", 219);
	}
}

void main()
{
	system("COLOR B0");
	int loader;
	system("cls");
	gotoxy(46, 28);
	printf("Developed By : Zubo, Ashraf & Asif");
	gotoxy(48, 15);
	printf("LOADING ");
	for (loader = 1; loader < 20; loader++)
	{
		delay(50);
		printf("%c", 219);
	}
	menu();
}

void menu() //A function to display home page and navigate from the home page
{

	system("cls");
	char menu1;
	drawBorder(5, 3, 100, 24);
	gotoxy(46, 6);
	printf("WELCOME TO NS Pharma");

	gotoxy(32, 9);
	printf("1.Order\t\t2.Staff Login\t\t3.Exit");
    gotoxy(42, 23);
	printf("Customer Rating: %.1f of 5", seerating());
	gotoxy(42, 24);
	time_t currentTime;
	time(&currentTime);
	printf("%s\n", ctime(&currentTime));

	menu1 = getch();

	switch (menu1)
	{
	case '1':
	    orderchoice();
		system("cls");
		break;

	case '2':
		system("cls");
		Password();
		break;

	case '3':

		system("cls");
		drawBorder(5, 3, 100, 24);
		gotoxy(37, 14);
		printf("Press Y to exit or ANY key to go back!");
		char character;
		character = getch();
		if (character == 'y' || character == 'Y')
		{
			gotoxy(40, 30);
			system("exit");
			break;
		}

		else
			menu();
		break;
		break;
	}
}



void deletedata() //A function to remove a particular product from the inventory stored in a file
{
	int aa = 11, bb = 5;
	system("CLS");
	drawBorder(5, 3, 100, 24);
	gotoxy(aa, bb);
	int i = 1, j;
	FILE *deleteit;
	gotoxy(20, 12);
	printf("1.Medicine\t\t2.Baby products\t\t3.Essentials\t\t4.Back\n");
	int choice;
	choice = getch();
	if (choice == '1')
	{
		system("CLS");
		drawBorder(5, 3, 100, 60);
		gotoxy(45, 1);
		deleteit = fopen("medicine.txt", "r");
		printf("The available medicine in store: \n");
		while (!feof(deleteit))
		{
			fscanf(deleteit, "%s %f\n", &temp2[i].name, &temp2[i].price);
			i++;
		}
		for (j = 1; j < i; j++)
		{
			bb += 2;
			gotoxy(aa, bb);
			printf("%d.%s %.2f \n", j, temp2[j].name, temp2[j].price);
		}
		fclose(deleteit);
		deleteit = fopen("medicine.txt", "w");
		gotoxy(80, 5);
		printf("\n\t\t\t\t\t\t\t\t  Enter product code to remove\n");
		int del;
		gotoxy(80, 8);
		scanf("%d", &del);
		for (j = 1; j < i; j++)
		{
			if (j == del)
			{
				continue;
			}
			fprintf(deleteit, "%s %.2f \n", temp2[j].name, temp2[j].price);
		}
		gotoxy(77, 13);
		printf("Deleted!");
		fclose(fp1);
		fclose(deleteit);
		getch();
		chooseaddremove();
	}
	else if (choice == '2')
	{
		system("CLS");
		drawBorder(5, 3, 100, 60);
		gotoxy(45, 1);
		deleteit = fopen("babyproduct.txt", "r");
		printf("The available Baby product in store: \n");
		while (!feof(deleteit))
		{
			fscanf(deleteit, "%s %f\n", &temp2[i].name, &temp2[i].price);
			i++;
		}
		for (j = 1; j < i; j++)
		{
			bb += 2;
			gotoxy(aa, bb);
			printf("%d.%s %.2f\n", j, temp2[j].name, temp2[j].price);
		}
		fclose(deleteit);
		deleteit = fopen("babyproduct.txt", "w");
		gotoxy(80, 5);
		printf("\n\t\t\t\t\t\t\t\t  Enter product code to remove\n");
		int del;
		gotoxy(80, 8);
		scanf("%d", &del);
		for (j = 1; j < i; j++)
		{
			if (j == del)
			{
				continue;
			}
			fprintf(deleteit, "%s %.2f\n", temp2[j].name,  temp2[j].price);
		}
		gotoxy(77, 13);
		printf("Deleted!");
		fclose(fp1);
		fclose(deleteit);
		getch();
		chooseaddremove();
	}

	else if (choice == '3')
	{
		system("CLS");
		drawBorder(5, 3, 100, 60);
		gotoxy(45, 1);
		deleteit = fopen("essential.txt", "r");
		printf("The selling datas are: \n");
		while (!feof(deleteit))
		{
			fscanf(deleteit, "%s %f\n", &temp2[i].name, &temp2[i].price);
			i++;
		}
		for (j = 1; j < i; j++)
		{
			bb += 2;
			gotoxy(aa, bb);
			printf("%d.%s %.2f\n", j, temp2[j].name, temp2[j].price);
		}
		fclose(deleteit);
		deleteit = fopen("essential.txt", "w");
		gotoxy(80, 5);
		printf("\n\t\t\t\t\t\t\t\t  Enter product code to remove\n");
		int del;
		gotoxy(80, 8);
		scanf("%d", &del);
		for (j = 1; j < i; j++)
		{
			if (j == del)
			{
				continue;
			}
			fprintf(deleteit, "%s %.2f\n", temp2[j].name, temp2[j].price);
		}
		gotoxy(77, 13);
		printf("Deleted!");
		fclose(fp1);
		fclose(deleteit);
		getch();
		chooseaddremove();
	}

	else if (choice == '4')
	{
		chooseaddremove();
	}
}

void updatedata() //A function to add products to the inventory and store it in a file
{
	int aa = 11, bb = 5;
    system("CLS");
	drawBorder(5, 3, 100, 24);
	gotoxy(aa, bb);
	int i = 1, j;
	FILE *updateit;
	gotoxy(20, 12);
	printf("1.Medicine\t\t2.Baby Products\t\t3.Essentials\t\t4.Back\n");
	int product, numproduct,choice;
	choice = getch();
	switch (choice)
	{

	case '1':

		system("cls");
		drawBorder(5, 1, 100, 60);
		gotoxy(0, 0);
		gotoxy(30, 3);
		printf("Enter the number of Product to add : ");
		scanf("%d", &numproduct);
		fp1 = fopen("medicine.txt", "a");
		for (i = 1; i <= numproduct; i++)
		{
			printf("\n\tS.N. %d", i);
			printf("\n\n\tName     :    ");
			fflush(stdin);
			scanf(" %s", &v[i].name);
			printf("\tPrice    :    ");
			fflush(stdin);
			scanf(" %f", &v[i].price);
			fprintf(fp1, "%s %0.2f \n", v[i].name, v[i].price);
		}
		printf("\n\tSaved!");
		getch();
		fclose(fp1);
		system("CLS");
		updatedata();
		case '2':

		system("cls");
		drawBorder(5, 1, 100, 60);
		gotoxy(0, 0);
		gotoxy(30, 3);
		printf("Enter the number of Product to add : ");
		scanf("%d", &numproduct);
		fp1 = fopen("babyproduct.txt", "a");
		for (i = 1; i <= numproduct; i++)
		{
			printf("\n\tS.N. %d", i);
			printf("\n\n\tName     :    ");
			fflush(stdin);
			scanf(" %s", &v[i].name);
			printf("\tPrice    :    ");
			fflush(stdin);
			scanf(" %f", &v[i].price);
			fprintf(fp1, "%s %0.2f \n", v[i].name, v[i].price);
		}
		printf("\n\tSaved!");
		getch();
		fclose(fp1);
		system("CLS");
		updatedata();
case '3':

		system("cls");
		drawBorder(5, 1, 100, 60);
		gotoxy(0, 0);
		gotoxy(30, 3);
		printf("Enter the number of Product to add : ");
		scanf("%d", &numproduct);
		fp1 = fopen("essential.txt", "a");
		for (i = 1; i <= numproduct; i++)
		{
			printf("\n\tS.N. %d", i);
			printf("\n\n\tName     :    ");
			fflush(stdin);
			scanf(" %s", &v[i].name);
			printf("\tPrice     :    ");
			fflush(stdin);
			scanf(" %f", &v[i].price);
			fprintf(fp1, "%s %0.2f \n", v[i].name, v[i].price);
		}
		printf("\n\tSaved!");
		getch();
		fclose(fp1);
		system("CLS");
		updatedata();


	case '4':
	{

		system("cls");
		chooseaddremove();
		break;
	}
	}
}




void transaction() //A function to navigate inside the home page of the staff section after logging in
{
	system("cls");
	char subMenu;

	drawBorder(5, 3, 100, 24);

	gotoxy(31, 6);
	printf(" *********** WELCOME TO STAFF SECTION ***********");


	gotoxy(26, 11);
	printf(" 1.View Inventory  2.Staff Info  3.Update Data  4.Log Out");

	subMenu = getch();

	switch (subMenu)
	{
	case '1':
		inventory();
		getch();
		transaction();
		break;

	case '2':
		staffinfo();
		getch();
		transaction();
		break;

	case '3':
	    pass();
		break;

	case '4':
		menu();
		break;


	}

}

void pass() //A function to store and verify a special key that allows access to the editing section
{
	{

		system("cls");
		char ps[18];
		char password[25], temp;
		char correctpass[10] = "key";

	label:
		drawBorder(5, 3, 100, 24);
		gotoxy(40, 12);
		int f = 0;
		printf("Enter Authorized Key : ");

		while (1)
		{
			temp = getch();
			if (temp == 13)
				break;
			else if (f < 0)
			{
				printf("%d", f);
			}
			else if (temp == 8 && f)
			{
				printf("\b");
				printf(" ");
				printf("\b");
				f--;
			}
			else
			{
				password[f] = temp;
				printf("*");
				f++;
			}
		}

		password[f] = '\0';

		if ((strcmp(correctpass, password) == 0))
		{

			edit();
		}

		else
		{
			int repass;
			system("cls");
			drawBorder(5, 3, 100, 24);
			gotoxy(40, 12);
			printf("Password Incorrect!!!");
			gotoxy(40, 15);
			printf("Press any key to re-enter the password.\n\t\t\t\t\tPress 'b' to go back...");
			repass = getch();
			if (repass == 'b')
			{
				system("cls");
				transaction();

			}
			else
			{
				goto label;
			}
		}
	}
}




void Password() //A function to store and verify staff login credentials
{
system("cls");
drawBorder(5, 3, 100, 24);
struct user users[] = {
  { "shihab", "1000" },
  { "ashraf", "2000" },
  { "asif", "3000" },
  { "admin", "admin" },
};
  int f=0;
  char username[100];
  char password[100];
  gotoxy(42, 13);
  printf("Enter your username: ");
  scanf("%s", username);
  gotoxy(42, 14);
  printf("Enter your password: ");
  while (1)
		{
			char temp = getch();
			if (temp == 13)
				break;
			else if (f < 0)
			{
				printf("%d", f);
			}
			else if (temp == 8 && f)
			{
				printf("\b");
				printf(" ");
				printf("\b");
				f--;
			}
			else
			{   password[f] = temp;
				printf("*");
				f++;
			}
		}
password[f] = 0;
  bool success = false;
  for (int i = 0; i < sizeof(users) / sizeof(users[0]); i++) {
    if (strcmp(users[i].username, username) == 0 &&
        strcmp(users[i].password, password) == 0) {
      success = true;
      break;
    }
  }
gotoxy(42, 15);
  if(success)
  {
    printf("Login successful!\n");
    delay(400);
    transaction();
  }
   else
  {
    printf("Login failed!\n");
    delay(500);
    Password();
  }
}

void inventory() //A function to select and view a particular type of product in the inventory

{
system("cls");
drawBorder(5, 3, 100, 24);
gotoxy(17, 11);
	printf("1.Medicine\t\t2.Baby Products\t\t3.Essentials\t\t4.Back");
	char vs;
	FILE *fp;
	vs = getch();

	switch (vs)
	{

	case '1':
	{
		fp = fopen("medicine.txt", "r");
		system("cls");
drawBorder(5, 3, 100, 24);
gotoxy(6, 4);
  if (fp == NULL) {
    printf("Error opening file.\n");
    return 1;
  }

  char data[1024];
int x=8,y=5;
  while (fgets(data, 1024, fp) != NULL) {
    gotoxy(x, y);
    printf("%s\n", data);
    y++;
    if(y==20)
    {   y=5;
        x=35;
    }

  }
  fclose(fp);

gotoxy(42, 23);
printf("Press any key to go back");
		getch();
		inventory();
		break;
	}

	case '2':
	{
		fp = fopen("babyproduct.txt", "r");
		system("cls");
drawBorder(5, 3, 100, 24);
gotoxy(6, 4);
  if (fp == NULL) {
    printf("Error opening file.\n");
    return 1;
  }

  char data[1024];
int x=8,y=5;
  while (fgets(data, 1024, fp) != NULL) {
    gotoxy(x, y);
    printf("%s\n", data);
    y++;
    if(y==20)
    {   y=5;
        x=35;
    }

  }
  fclose(fp);

gotoxy(42, 23);
printf("Press any key to go back");
		getch();
		inventory();
		break;
	}

	case '3':
	{
		fp = fopen("essential.txt", "r");
		system("cls");
drawBorder(5, 3, 100, 24);
gotoxy(6, 4);
  if (fp == NULL) {
    printf("Error opening file.\n");
    return 1;
  }

  char data[1024];
int x=8,y=5;
  while (fgets(data, 1024, fp) != NULL) {
    gotoxy(x, y);
    printf("%s\n", data);
    y++;
    if(y==20)
    {   y=5;
        x=35;
    }

  }
  fclose(fp);

gotoxy(42, 23);
printf("Press any key to go back");
		getch();
		inventory();
		break;
	}

	case '4':
	{
		transaction();
		break;
	}
	}

}



void edit() //A function to display and allow user to choose whether to alter contents from inventory or staff information in files (i.e. adding or removing from inventory or staff information)

{

system("cls");
drawBorder(5, 3, 100, 24);
gotoxy(20, 12);
printf("1.Add/Remove Product\t2.Add/Remove Employee\t\t3.Back");
	char vs;
	vs = getch();

	switch (vs)
	{

	case '1':
	{
    chooseaddremove();
		break;
	}

	case '2':
	{
    chooseaddremovestaff();
		break;
	}

	case '3':
	{
      transaction();
		break;
	}

	}

}

void staffinfo() //A function that allows the user to search the information of a particular staff member using their first name

{

label:
system("cls");
drawBorder(5, 3, 100, 24);
char findname[80];
  gotoxy(42, 13);
  printf("Enter First Name of Employee: ");
  scanf("%s",&findname);

  int i = 1, j,k;
  char ch;
	FILE *search;
		system("CLS");
		drawBorder(5, 3, 100, 60);
		gotoxy(45, 1);
		search = fopen("staffinfo.txt", "r");
		if(search==NULL)
        {
            printf("Error Opening file");
            exit(1);
        }
		while (!feof(search))
		{
			fscanf(search, "%s\n%s\n%d\n%d\n%d\n%s\n%f\n%s\n%d\n%s\n", &etemp[i].fname, &etemp[i].lname, &etemp[i].day, &etemp[i].month, &etemp[i].year, &etemp[i].jobtitle, &etemp[i].salary, &etemp[i].email, &etemp[i].contactnumber, &etemp[i].address);
			i++;
		}
     fclose(search);

		for (j = 1; j < i; j++)

		{
		    if(strcmpi(findname,etemp[j].fname)==0)
		    {
		        k=1;
		        break;
		    }

		    else
            {
                continue;
		    }

		}

		if(k==1)
            {
			gotoxy(7, 6);
			printf("Name: %s %s\n",etemp[j].fname,etemp[j].lname);
			gotoxy(7, 7);
		    printf("Date of Birth:%d/%d/%d \n",etemp[j].day, etemp[j].month, etemp[j].year);
		    gotoxy(7, 8);
            printf("Job title: %s\n",etemp[j].jobtitle);
            gotoxy(7, 9);
            printf("Salary: %.0f\n",etemp[j].salary);
            gotoxy(7, 10);
            printf("Email: %s\n",etemp[j].email);
            gotoxy(7, 11);
            printf("Contact Number: 0%d\n",etemp[j].contactnumber);
            gotoxy(7, 12);
		    printf("Address: %s\n",etemp[j].address);
		    gotoxy(42, 30);
		    printf("PRESS ANY KEY TO GO BACK");
		    getch();
		    transaction();

            }
            else
            {    gotoxy(48, 15);
                 printf("%s NOT FOUND",findname);
                 gotoxy(42, 28);
                 printf("PRESS S TO SEARCH AGAIN");
                 gotoxy(42, 29);
                 printf("PRESS ANY OTHER KEY TO GO BACK");
                 ch=getch();

                 if(ch=='S' || ch=='s')
                 {
                     goto label;
                 }

                 else
                {
                    transaction();
                }



          }
        getch();
		}

void chooseaddremove() //A function allowing user to choose whether to add or removing products from inventory in files
{
system("cls");
drawBorder(5, 3, 100, 24);
gotoxy(20, 12);
printf("1.Add Product\t2.Remove Product\t3.Change Price\t\t4.Back");
	char vs;
	vs = getch();

	switch (vs)
	{
	case '1':
	{
      updatedata();
		break;
	}

	case '2':
	{
      deletedata();
		break;
	}


	case '3':
	{
      editprice();
       break;
	}


	case '4':
	{
      edit();
       break;
	}

	}

}

void chooseaddremovestaff() //A function allowing user to choose whether to add or removing employee information
{
system("cls");
drawBorder(5, 3, 100, 24);
gotoxy(20, 12);
printf("1.Add Employee\t\t2.Remove Employee\t\t3.Back");
	char vs;
	vs = getch();

	switch (vs)
	{
	case '1':
	{
      updatedatastaff();
		break;
	}

	case '2':
	{
      deletedatastaff();
		break;
	}

	case '3':
	{
      edit();
       break;
	}

	}

}

void updatedatastaff() //A function allowing user to add employee information to the file
{
    int aa = 11, bb = 5;
    system("CLS");
	int i = 1,numemployee;
	FILE *updateit;
		system("cls");
		drawBorder(5, 1, 100, 60);
		gotoxy(30, 3);
		printf("Enter the number of Employees to add : ");
		scanf("%d", &numemployee);
		fp1 = fopen("staffinfo.txt", "a");
		for (i = 1; i <=numemployee; i++)
		{
			printf("\n\tS.N. %d", i);
			printf("\n\n\tFirst Name     :    ");
			fflush(stdin);
			gets(ev[i].fname);
			printf("\n\tLast Name     :    ");
			fflush(stdin);
			gets(ev[i].lname);
            printf("\n\n\tDate of birth (dd/mm/yyyy): ");
            scanf("%d/%d/%d", &ev[i].day, &ev[i].month, &ev[i].year);
            printf("\n\n\tJob Title     :    ");
            fflush(stdin);
            gets(ev[i].jobtitle);
            printf("\n\n\tSalary     :    ");
			scanf(" %f", &ev[i].salary);
			printf("\n\n\tEmail     :    ");
            fflush(stdin);
            gets(ev[i].email);
            printf("\n\n\tContact Number     :    ");
            scanf("%d", &ev[i].contactnumber);
            printf("\n\n\tAddress     :    ");
            fflush(stdin);
            gets(ev[i].address);
			fprintf(fp1, "%s\n%s\n%d\n%d\n%d\n%s\n%f\n%s\n%d\n%s\n", ev[i].fname, ev[i].lname, ev[i].day, ev[i].month, ev[i].year, ev[i].jobtitle, ev[i].salary, ev[i].email, ev[i].contactnumber, ev[i].address);
		}
		printf("\n\tSaved!");
		getch();
		fclose(fp1);
		system("CLS");
		chooseaddremovestaff();
}


void deletedatastaff()//A function allowing user to delete employee information from file
{
int aa = 11, bb = 0;
	int i = 1, j;
	char input;
	FILE *deleteit;
		deleteit = fopen("staffinfo.txt", "r");
		if(deleteit==NULL)
        {
            printf("Error Opening file");
            exit(1);
        }
		while (!feof(deleteit))
		{
			fscanf(deleteit, "%s\n%s\n%d\n%d\n%d\n%s\n%f\n%s\n%d\n%s\n", &etemp2[i].fname, &etemp2[i].lname, &etemp2[i].day, &etemp2[i].month, &etemp2[i].year, &etemp2[i].jobtitle, &etemp2[i].salary, &etemp2[i].email, &etemp2[i].contactnumber, &etemp2[i].address);
			i++;
		}
    label:
        bb=0;
        system("CLS");
		drawBorder(5, 3, 100, 60);
		gotoxy(45, 1);
		for (j = 1; j < i; j++)
		{
			bb += 8;
			gotoxy(aa-2, bb);
			printf("%d.",j);
			gotoxy(aa, bb);
			printf("Name: %s %s\n",etemp2[j].fname,etemp2[j].lname);
			gotoxy(aa, bb+1);
		    printf("Date of Birth:%d/%d/%d\n",etemp2[j].day, etemp2[j].month, etemp2[j].year);
		    gotoxy(aa, bb+2);
            printf("Job title: %s\n",etemp2[j].jobtitle);
            gotoxy(aa, bb+3);
            printf("Salary: %.0f\n",etemp2[j].salary);
            gotoxy(aa, bb+4);
            printf("Email: %s\n",etemp2[j].email);
            gotoxy(aa, bb+5);
            printf("Salary: 0%d\n",etemp2[j].contactnumber);
            gotoxy(aa, bb+6);
		    printf("Adress: %s\n",etemp2[j].address);

		}
		fclose(deleteit);
		gotoxy(80, 5);
		printf("\n\t\t\t\t\t\t\t\t  Enter Employee number to remove\n");
		int del;
		gotoxy(80, 8);
		scanf("%d", &del);
		if(del>0 && del<i)
		{
        deleteit = fopen("staffinfo.txt", "w");
		for (j = 1; j < i; j++)
		{
		    if (j == del)
			{
				continue;
			}
			fprintf(deleteit, "%s\n%s\n%d\n%d\n%d\n%s\n%f\n%s\n%d\n%s\n", etemp2[j].fname, etemp2[j].lname, etemp2[j].day, etemp2[j].month, etemp2[j].year, etemp2[j].jobtitle, etemp2[j].salary, etemp2[j].email, etemp2[j].contactnumber, etemp2);
		}
		fclose(deleteit);
		gotoxy(77, 13);
		printf("Deleted!");
		getch();
		chooseaddremovestaff();
		}

		else
			{
            system("CLS");
            drawBorder(5, 3, 100, 20);
            gotoxy(46,12);
            printf("WRONG INPUT\n");
            gotoxy(46, 18);
            printf("PRESS R TO TRY AGAIN");
            gotoxy(46, 19);
            printf("PRESS ANY KEY TO GO BACK");
            input=getch();
            if (input=='r' || input=='R')
            {
                goto label;
            }

            else
            {
                 chooseaddremovestaff();
            }
            }
        }


void orderchoice()//A function allowing user to select the type of product they want to buy
{

system("cls");
drawBorder(5, 3, 100, 24);
gotoxy(17, 11);
	printf("1.Medicine\t\t2.Baby Products\t\t3.Essentials\t\t4.Back");
	char vs;
	FILE *fp;
	vs = getch();

	switch (vs)
	{

	case '1':
	{
		fp = fopen("medicine.txt", "r");
		order(fp);
		getch();
		break;
	}

	case '2':
	{
		fp = fopen("babyproduct.txt", "r");
		order(fp);
		getch();
		break;
	}

	case '3':
	{
		fp = fopen("essential.txt", "r");
		order(fp);
		getch();
		break;
	}

	case '4':
	{
		menu();
		getch();
		break;
	}
	}

}

void order(FILE *fp2)//A function to display the products available in store and take order from user and then print a bill from those products
{

system("CLS");
		int i=1,j;
		int aa=6,bb=8;
		drawBorder(5, 3, 100, 60);
		gotoxy(45, 1);
		if(fp2==NULL)
        {
            printf("Error Opening file");
            exit(1);
        }
         gotoxy(20, 5);
         printf("..................................Products....................................\n");
         gotoxy(6, 7);
         printf("Product Code#\t\tDescription\t\t\t\tPrice(tk)\n");

		while (!feof(fp2))
		{
			fscanf(fp2, "%s %f\n", &temp[i].name, &temp[i].price);
			i++;
		}
		for (j = 1; j < i; j++)
		{
			bb += 1;
			gotoxy(aa, bb);
			 printf("[%d]\t\t\t%s\t\t\t\t%.2f\n", j, temp[j].name, temp[j].price);

		}
		fclose(fp2);

int k,numproduct;
char customername[80];
gotoxy(34, bb+8);
printf("PLEASE ENTER YOUR NAME: ");
fflush(stdin);
gets(customername);
gotoxy(34, bb+10);
 printf("NUMBER OF PRODUCTS YOU WANT TO PURCHASE:");
 scanf("%d",&numproduct);
 struct ordering list[numproduct];
int cc=bb+12;
 for (k=0;k<numproduct;k++)
    {
        gotoxy(34, cc);
       label:
        printf("ENTER PRODUCT CODE: ");
        scanf("%d", &list[k].code);
        if(list[k].code>i || list[k].code<=0)
        {   cc++;
            gotoxy(34, cc);
            printf("WRONG INPUT\n");
            cc++;
            gotoxy(34, cc);
            printf("TRY AGAIN: ");
            list[k].code=0;
            cc++;
            goto label;
        }
        cc++;
        gotoxy(34, cc);
        printf("ENTER QUANTITY: ");
        scanf("%d", &list[k].quantity);
        cc++;

    }


    system("cls");
	gotoxy(46, 28);
	printf("Developed By : Zubo, Ashraf & Asif");
	gotoxy(48, 15);
    int loader;
	printf("GENERATING BILL: ");
	for (loader = 1; loader < 20; loader++)
	{
		delay(70);
		printf("%c", 219);
	}



int s,r;
float itemtotal=0,total=0;
system("CLS");
time_t currentTime;
time(&currentTime);
        printf("\n\n");
        printf("\t   NS PHARMA");
        printf("\n\t-----------------");
        printf("\n     %s",ctime(&currentTime));
        printf("\nInvoice To: ");
        puts(customername);
        printf("\n");
        printf("---------------------------------------\n");
        printf("SL.\t");
        printf("Items\t\t");
        printf("Qty\t");
        printf("Total\t\t");
        printf("\n---------------------------------------");
        printf("\n\n");

        for( i=0;i<numproduct;i++)
    {
        s=list[i].code;
        r=list[i].quantity;
        itemtotal=r*temp[s].price;
        printf("%d.\t%s\t %d\t%.2f\n",i+1,temp[s].name,r,itemtotal);
        total+=itemtotal;
    }
     printf("\n");

    float vat = 0.15*total;
    float netTotal=total+vat;

    printf("\n");
    printf("---------------------------------------\n");
    printf("Sub Total\t\t\t%.2f",total);
    printf("\nVAT @15%s\t\t\t%.2f","%",vat);
    printf("\n\t\t\t\t-------");
    printf("\nNet Total\t\t\t%.2f",netTotal);
    printf("\n---------------------------------------\n");


paymentmethod();

}



void paymentmethod() //A function to allowing user to choose their preferred payment method
{


char paymentMethod;

label:
  printf("\n\nPlease select your payment method:\n\n");
  printf("1.Credit card\t2.Debit card\t3.BKash\t 4.Cash\n");
  paymentMethod=getch();

  int randomtemp;
  char randomtemp2[80];
int f;

  if (paymentMethod=='1')
  {
  system("CLS");
  gotoxy(42, 13);
  printf("Enter your credit card Number: ");
  scanf("%d",&randomtemp);
  gotoxy(42, 14);
  printf("Enter Card Holder Name: ");
  scanf("%s",&randomtemp2);
  gotoxy(42, 15);
  printf("Enter Expiration month: ");
  scanf("%d",&randomtemp);
  gotoxy(42, 16);
  printf("Enter Expiration Year: ");
  scanf("%d",&randomtemp);
  gotoxy(42, 17);
  printf("Enter CVV: ");
  scanf("%d",&randomtemp);

    system("cls");
	gotoxy(42, 15);
    int loader;
	printf("Completing Your payment:");
	for (loader = 1; loader < 20; loader++)
	{
		delay(40);
		printf("%c", 219);
	}
rating();

  }
  else if (paymentMethod=='2')
  {
  system("CLS");
  gotoxy(42, 13);
  printf("Enter your Debit card Number: ");
  scanf("%d",&randomtemp);
  gotoxy(42, 14);
  printf("Enter Card Holder Name: ");
  scanf("%s",&randomtemp2);
  gotoxy(42, 15);
  printf("Enter Expiration month: ");
  scanf("%d",&randomtemp);
  gotoxy(42, 16);
  printf("Enter Expiration Year: ");
  scanf("%d",&randomtemp);
  gotoxy(42, 17);
  printf("Enter CVV: ");
  scanf("%d",&randomtemp);

    system("cls");
	gotoxy(42, 15);
    int loader;
	printf("Completing Your payment:");
	for (loader = 1; loader < 20; loader++)
	{
		delay(40);
		printf("%c", 219);
	}

  }
  else if (paymentMethod=='3')
  {
  system("CLS");
  gotoxy(42, 13);
  printf("Enter your Bkash Number: ");
  scanf("%d",&randomtemp);
  gotoxy(42, 14);
  printf("Enter PIN: ");
  int f=0;
  char input[100];
  while (1)
		{
			char temp = getch();
			if (temp == 13)
				break;
			else if (f < 0)
			{
				printf("%d", f);
			}
			else if (temp == 8 && f)
			{
				printf("\b");
				printf(" ");
				printf("\b");
				f--;
			}
			else
			{   input[f] = temp;
				printf("*");
				f++;
			}
		}

    system("cls");
	gotoxy(42, 15);
    int loader;
	printf("Completing Your payment:");
	for (loader = 1; loader < 20; loader++)
	{
		delay(40);
		printf("%c", 219);
	}

	rating();

  }

   else if (paymentMethod=='4')
  {
   printf("You have selected Cash.\n");
   system("CLS");
   rating();
  }
  else
   {
    goto label;
   }

}

void rating() //A function that takes rating of user experience from 1 to 5, and retakes the input if the input is not within 1-5, which is then stored in file
{

int rating,temp;
 label:
  system("CLS");
  gotoxy(42, 13);
  printf("THANK YOU FOR SHOPPING AT NS PHARMA");
  gotoxy(42, 14);
  printf("Please rate your user experience (1-5): ");
  scanf("%d",&temp);
  if(temp<0 || temp>5)
  {   gotoxy(42, 15);
      printf("Wrong Input");
      delay(200);
      goto label;
  }

else{

    rating=temp;

    FILE *rt;
		rt = fopen("rating.txt", "a");
		if(rt==NULL)
        {
            printf("Error Opening file");
            exit(1);
        }

        fprintf(rt,"%d\n",rating);
		fclose(rt);
		getch();
        menu();


   }



}

float seerating() //A function that takes user rating from file and returns the average rating
{

int rating[1000];


    FILE *rt;
		rt = fopen("rating.txt", "r");
		if(rt==NULL)
        {
            printf("Error Opening file");
            exit(1);
        }

       int i=0;
        while (!feof(rt))
		{
			fscanf(rt, "%d\n", &rating[i]);
			i++;
		}

      fclose(rt);

      int j;
      float totalrating=0.0, averagerating=0.0;


      for(j=0;j<i;j++)

      {

        totalrating+=rating[j];

      }

     averagerating=totalrating/i;

     return averagerating;


   }



void editprice() //A function to change the price of a particular product from the inventory stored in a file
{
	int aa = 11, bb = 5;
	system("CLS");
	drawBorder(5, 3, 100, 24);
	gotoxy(aa, bb);
	int i = 1, j;
	FILE *editit;
	gotoxy(20, 12);
	printf("1.Medicine\t\t2.Baby products\t\t3.Essentials\t\t4.Back");
	int choice;
	choice = getch();
	if (choice == '1')
	{
		system("CLS");
		drawBorder(5, 3, 100, 60);
		gotoxy(45, 1);
		editit = fopen("medicine.txt", "r");
		printf("The available medicine in store: \n");
		while (!feof(editit))
		{
			fscanf(editit, "%s %f\n", &temp2[i].name, &temp2[i].price);
			i++;
		}
		for (j = 1; j < i; j++)
		{
			bb += 2;
			gotoxy(aa, bb);
			printf("%d.%s %.2f \n", j, temp2[j].name, temp2[j].price);
		}
		fclose(editit);
		editit = fopen("medicine.txt", "w");
		gotoxy(80, 5);
		printf("\n\t\t\t\t\t\t\t\t  Enter product code to Change Price: \n");
		int edit;
		float newprice;
		gotoxy(80, 8);
		scanf("%d", &edit);
		gotoxy(80, 9);
		printf("\n\t\t\t\t\t\t\t\t  Enter New Price: \n");
		gotoxy(80, 12);
		scanf("%f", &newprice);

		for (j = 1; j < i; j++)
		{
			if (j == edit)
			{
				fprintf(editit, "%s %.2f\n", temp2[j].name, newprice);
			}
			fprintf(editit, "%s %.2f\n", temp2[j].name, temp2[j].price);
		}
		gotoxy(77, 13);
		printf("Changed!");
		fclose(fp1);
		fclose(editit);
		getch();
		chooseaddremove();
	}
	else if (choice == '2')
	{
		system("CLS");
		drawBorder(5, 3, 100, 60);
		gotoxy(45, 1);
		editit = fopen("babyproduct.txt", "r");
		printf("The available Baby product in store: \n");
		while (!feof(editit))
		{
			fscanf(editit, "%s %f\n", &temp2[i].name, &temp2[i].price);
			i++;
		}
		for (j = 1; j < i; j++)
		{
			bb += 2;
			gotoxy(aa, bb);
			printf("%d.%s %.2f\n", j, temp2[j].name, temp2[j].price);
		}
		fclose(editit);
		editit = fopen("babyproduct.txt", "w");
		gotoxy(80, 5);
		printf("\n\t\t\t\t\t\t\t\t  Enter product code to Change Price: \n");
		int edit;
		float newprice;
		gotoxy(80, 8);
		scanf("%d", &edit);
		gotoxy(80, 9);
		printf("\n\t\t\t\t\t\t\t\t  Enter New Price: \n");
		gotoxy(80, 12);
		scanf("%f", &newprice);

		for (j = 1; j < i; j++)
		{
			if (j == edit)
			{
				fprintf(editit, "%s %.2f\n", temp2[j].name, newprice);
			}
			fprintf(editit, "%s %.2f\n", temp2[j].name, temp2[j].price);
		}
		gotoxy(77, 13);
		printf("Changed!");
		fclose(fp1);
		fclose(editit);
		getch();
		chooseaddremove();
	}

	else if (choice == '3')
	{
		system("CLS");
		drawBorder(5, 3, 100, 60);
		gotoxy(45, 1);
		editit = fopen("essential.txt", "r");
		printf("The selling datas are: \n");
		while (!feof(editit))
		{
			fscanf(editit, "%s %f\n", &temp2[i].name, &temp2[i].price);
			i++;
		}
		for (j = 1; j < i; j++)
		{
			bb += 2;
			gotoxy(aa, bb);
			printf("%d.%s %.2f\n", j, temp2[j].name, temp2[j].price);
		}
		fclose(editit);
		editit = fopen("essential.txt", "w");
		gotoxy(80, 5);
		printf("\n\t\t\t\t\t\t\t\t  Enter product code to Change Price: \n");
		int edit;
		float newprice;
		gotoxy(80, 8);
		scanf("%d", &edit);
		gotoxy(80, 9);
		printf("\n\t\t\t\t\t\t\t\t  Enter New Price: \n");
		gotoxy(80, 12);
		scanf("%f", &newprice);

		for (j = 1; j < i; j++)
		{
			if (j == edit)
			{
				fprintf(editit, "%s %.2f\n", temp2[j].name, newprice);
			}
			fprintf(editit, "%s %.2f\n", temp2[j].name, temp2[j].price);
		}
		gotoxy(77, 13);
		printf("Changed!");
		fclose(fp1);
		fclose(editit);
		getch();
		chooseaddremove();
	}

	else if (choice == '4')
	{
		chooseaddremove();
	}
}
