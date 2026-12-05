#include <stdio.h>

typedef struct stock stock;

typedef struct fixed_value {
    char name[32]; //이름
    int currency; //통화
    int type; //종목 타입
} fixed;

typedef struct input_value {
    double CurrentPrice; //현재가
    double AvergePrice; //평균가
    double Quantity;  //보유량
} input;

typedef struct output_value {
    double weight; //비중
    double profit; //수익
    double profitrate; //수익률
} output;

typedef struct relation {
    stock* parent; //부모 (1명의 부모를 가질 수 있음)
    int childnum; //자식 수
    stock** child; //자식 (자식을 가질 수 있음)
} relation;

typedef struct stock {
    fixed fixed;
    input input;
    output output;
    relation relation;
}