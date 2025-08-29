#include<stdio.h>
#include<unistd.h>
#include<stdlib.h>
#include<time.h>

 const int BAR_LENGTH = 100;

 typedef struct{
    int id ;        //task number
    int progress;   //tasks progress
    int step;       //how much it increases after every step
 }TASK;

 void print_bar(TASK task); //to   print
 void clear_screen();

 int main()
 {
     srand(time(NULL)); //seeding rand
     int max_tasks;
     printf("enter no of tasks : ");
     scanf("%d",&max_tasks);
     clear_screen();
     TASK tasks[max_tasks];  //an array that could hold all tasks
     //initialization
     for(int i = 0 ; i < max_tasks ;i++){
        tasks[i].id = i + 1;
        tasks[i].progress = 0;
        tasks[i].step = rand() % max_tasks + 1 ;   //random number is generated so that different speeds are acquired
     }
     int all_tasks_complete; //flag to stop the loop ,to check if all tasks are done
     while(all_tasks_complete!=1){   //run untill all are complete
        all_tasks_complete = 1;      //assume all are coplete
            printf("\033[H"); //clear_screen(); // to over write the = portion only ,to move the cursor back to initial position

        for(int i = 0 ; i < max_tasks ; i++){    //incrementing progress of all tasks once at the same time
            tasks[i].progress += tasks[i].step;
            if(tasks[i].progress > 100){
                tasks[i].progress=100;   //if it exceeds 100 return the value back to 100
            }
            else if(tasks[i].progress < 100){
                all_tasks_complete = 0;   //tasks haven't been completed yet so continue
            }
            print_bar(tasks[i]);
        }
        sleep(1);  //sleep for 1 sec
     }
     printf("\nAll Tasks Completed!");
 }
void print_bar(TASK task)
{
    int bars_to_show = (task.progress * BAR_LENGTH) / 100;
    printf("Task %d : [",task.id);
    for(int i = 0 ; i < BAR_LENGTH ; i++){
        if(i < bars_to_show){
            printf("=");
        }else{
            printf(" ");
        }
    }
    printf("] %d%%\n",task.progress);

}
void clear_screen()
{
    #ifdef _WIN32  //for windows
        system("cls");
    #else   // for other OS like macos, linux, etc
        system("clear");
    #endif
}
