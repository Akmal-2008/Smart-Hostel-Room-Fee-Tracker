#include <stdio.h>
#include "hostel.h"
Student *find_student(int id){for(int i=0;i<count;i++)if(students[i].id==id)return &students[i];return NULL;}
void enqueue(int id){if(qcount<N){for(int i=0;i<qcount;i++)if(queue[i]==id)return;queue[qcount++]=id;}}
void remove_queue(int id){for(int i=0;i<qcount;i++)if(queue[i]==id){for(int j=i+1;j<qcount;j++)queue[j-1]=queue[j];qcount--;return;}}
int dequeue(void){if(!qcount)return -1;int id=queue[0];remove_queue(id);return id;}
void register_student(void){if(count==N){puts("Registration full");return;}Student s={0};s.id=getint("Student ID: ");if(s.id<=0||find_student(s.id)){puts("Invalid or duplicate ID");return;}getline_safe("Name: ",s.name,40);if(!s.name[0])return;s.quiet=getint("Quiet (1=Yes,2=No): ");s.ac=getint("AC (1=Yes,2=No): ");int t=getint("Contact (1=Mobile,2=Landline): ");if((s.quiet!=1&&s.quiet!=2)||(s.ac!=1&&s.ac!=2)||(t!=1&&t!=2)){puts("Invalid preference");return;}s.type=(ContactType)t;char *num=t==1?s.contact.mobile:s.contact.landline;getline_safe("Contact number: ",num,16);if(!num[0])return;s.room=-1;students[count++]=s;if(!allocate(s.id)){enqueue(s.id);puts("Added to waitlist");}}
