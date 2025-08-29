#include<stdio.h>
#include<conio.h>
#include<string.h>

#define MAX_USERS 10  //MAXIMUM NO OF USERS
#define CREDENTIAL_LENGTH 30

typedef struct {
    char username[CREDENTIAL_LENGTH];
    char password[CREDENTIAL_LENGTH];
}USER;

USER users[MAX_USERS];    //array to to users ;
int user_count = 0 ;      //users are added up here ;

void register_user();
int login_user();    //returns the users index;
void input_credentials(char *username,char *password);
void fix_gets(char * s);
int username_exists(const char *username );

int main()
{
    int option;
    int user_index;
    char input[10];

    while(1){
        printf("\nWelcome to User Management");
        printf("\n1. Register");
        printf("\n2. Login");
        printf("\n3. Exit");
        printf("\nSelect an option : ");
        fgets(input,sizeof(input),stdin);     //scanf("%d",&option);
        char extra;
        if(sscanf(input,"%d%c",&option,&extra) != 2 || extra != '\n'){    //while(getchar() != '\n');   //Continuously reads characters until it finds a newline \n
            printf("Invalid input !! Please enter a valid number.\n");
            continue;
        }
        switch(option)
        {
        case 1:
            register_user();
            break;
        case 2:
            user_index=login_user(); //new variable cant be declared imediately e.g int user-index
            if(user_index >= 0){
                printf("\nLogin successful.Welcome %s!",users[user_index].username);
            }else{
                printf("\nLogin failed! Incorrect username or password.");
            }
            break;
        case 3 :
            printf("\nExiting program.");
            return 0;
            break;
        default:
            printf("\nInvalid option! Please try again.");
            break;
        }
}
return 0;
}
void register_user()
{   if(user_count == MAX_USERS){
    printf("\nMximum %d users are supported ! No more registrations allowed !!!\n",MAX_USERS);
    return ;
}
    char ch;
    int new_index=user_count;
    printf("Register  a new user.\n");
    input_credentials(users[new_index].username,users[new_index].password);
    user_count++;
}
int login_user() //returns an index
{
    char username[CREDENTIAL_LENGTH];
    char password[CREDENTIAL_LENGTH];
    input_credentials(username,password);
    for(int i = 0 ; i < user_count ; i++){
        if(strcmp(username,users[i].username) == 0 && strcmp(password,users[i].password) ==0)
            return i;
    }
    return -1;
}
void input_credentials(char *username,char *password)
{

    char ch;
    while(1){
        printf("\nEnter username : ");
        fgets(username,CREDENTIAL_LENGTH,stdin);             // scanf("%s",&users[100].username);
        fix_gets(username);
    }
    printf("Enter password (masking enabled) : ");
    //masking of password
    int i=0;
    while ( i < CREDENTIAL_LENGTH){

        ch = getch();
        if (ch == '\r')  // Stop when Enter is pressed
            break;
        if (ch== '\b' || ch == 127 && i > 0) {  // Handle backspace,127 for 127 for mac
            printf("\b \b"); // /b cursor moves back ,space for overwriting, printing a space  ,/b back for cursor moving back
            i--;
        } else {
            password[i++] = ch;
            printf("*");
    }
    }
    password[i] = '\0';
    printf("\nRegistration successful!");

}
void fix_gets(char * s)
{
    s[strcspn(s,"\n")] = '\0';
}

