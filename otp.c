#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<string.h>
int main()
{
char username[30],usernamee[30], password[10], passworde[10];
int otp,otpe;
srand(time(NULL));

//sign up
printf("\nSIGN UP PAGE");
printf("\nenter new username : ");
fgets( username, sizeof(username), stdin);
printf("\nenter your 8 character password :");
fgets(password , sizeof(password), stdin);


//login 
printf("\nLOGIN");
printf("\nenter your username : ");
fgets( usernamee, sizeof(usernamee), stdin);
printf("\nenter password to verify :");
       fgets(passworde , sizeof(passworde), stdin);
       
       username[strcspn(username, "\n")] = '\0';
       usernamee[strcspn(usernamee, "\n")] = '\0';
       password[strcspn(password, "\n")] = '\0';
       passworde[strcspn(passworde, "\n")] = '\0';
       
       otp = rand() %9000 +1000;
       printf("\nyour otp is :%d ", otp);

       printf("\n enter your otp : ");
       scanf("%d",&otpe);


       

if( strcmp(username,usernamee) == 0)
{
if( strcmp(password,passworde)==0)
{
if(otp == otpe)
{
printf("\naccess granted");
}
else
{
printf("\ninvalid otp");
}
}
else
{
printf("\ninncorect password");
}

}
else
{
printf("\nrecheck username");
}


return 0;





}

