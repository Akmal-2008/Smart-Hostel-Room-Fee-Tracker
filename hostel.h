#ifndef HOSTEL_H
#define HOSTEL_H
#define N 20
#define R 6
typedef enum { MOBILE=1,LANDLINE=2 } ContactType;
typedef union {char mobile[16];char landline[16];} GuardianContact;
typedef struct {int id,quiet,ac,room;char name[40];ContactType type;GuardianContact contact;} Student;
typedef struct {int number,ac,quiet,capacity,occupied;} Room;
typedef struct {int id,room,base,total;} FeeRecord;
extern Student students[N];extern Room rooms[R];extern FeeRecord fees[N];
extern int count,fee_count,queue[N],qcount;
Student *find_student(int id);void register_student(void);void enqueue(int id);int dequeue(void);void remove_queue(int id);
void init_rooms(void);int score(const Student *s,const Room *r);int allocate(int id);void vacate(int id);
void calculate_fee(FeeRecord *f,const Student *s,const Room *r);void print_receipt(int id);
void save_data(void);void load_data(void);void summary(void);int getint(const char *prompt);void getline_safe(const char *prompt,char *s,int n);
#endif
