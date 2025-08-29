#include<stdio.h>
#include<time.h>
#include<unistd.h>

int printmenu();
void get_time(char *buffer,int format);
void get_date(char *buffer);

int main()
{

    while(1){
    char buffer[101];
    int format=printmenu();
    get_date(buffer);
    get_time(buffer,format);
    sleep(1);
    }
    return 0;
}
int printmenu()
{
    int format;
    printf("Choose time format : ");
    printf("\n1. 24 hour format.");
    printf("\n2. 12 hour format\.");
    printf("\nEnter either 1/2 : ");
    scanf("%d",&format);
    if(format < 1 || format > 2){
        printf("invalid input!\n");
    }
    return format;

}
void get_time(char *buffer,int format)
{
    while(1){
        time_t raw_time;
        time(&raw_time);
        struct tm *current_time;
        current_time=localtime(&raw_time);
        if(format==1){
            strftime(buffer,101,"%H:%M:%S ",current_time);
        }else{
            strftime(buffer,101,"%I:%M:%S %p",current_time);
        }
        printf("\rcurrent time : %s",buffer);
        sleep(1);
    }
}
void get_date(char *buffer)
{
        time_t raw_time;
        time(&raw_time);
        struct tm *current_date;
        current_date=localtime(&raw_time);
        strftime(buffer,101,"%A %B %d %Y",current_date);  // %x
        printf("\ncurrent day is : %s\n",buffer);
}
//if /r is used
//void clear_screen()
//{
//    #ifdef _WIN32  //for windows
//        system("cls");
//    #else   // for other OS like macos, linux, etc
//        system("clear");
//    #endif
//}
