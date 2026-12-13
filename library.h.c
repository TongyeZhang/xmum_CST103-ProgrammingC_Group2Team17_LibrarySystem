#ifndef LIBRARY_H


/* 1. 全组统一的常量：由成员3维护 */
#define MAX_BOOLS 10
#define MAX_MEMBERS 10
#define MAX_BORROW 3
#define MAX_BORROW_DAYS 14
#define FINE_PER_DAY 0.5

//变量名
int borrow_days;
int total_fine;
int 
/* 2. 图书结构体：请确认字段后填写 */
//标出用途
//all books list
typedef struct {
    int number_ID;
    char book_name[100];
    char author[100];
    
} book_copies[10];
//borrow books list 
typedef struct {
    int number_ID;
    char book_name[100];
    char author[100];
    
} borrow_list[3];


/* 3. 成员结构体：请确认字段后填写 */
//旁边标出用途+命名人姓名
typedef struct {
    int member_ID;
    char member_name[100];
    char borrowed_books[100];
    int borrow_days;
    int overdue_days;
    double fine_total;
        
} Member;

/* 4. 各模块提供的函数：填写函数名和需要的数据 */

/* 数据录入模块（成员___） */
________________________________;
/* 借书模块（成员___） */
________________________________;

/* 还书模块（成员3） */
________________________________;

/* 展示/查询模块（成员___） */
________________________________;

/* 输入校验/缴费模块（成员___） */
________________________________;

#endif

