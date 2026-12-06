#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct stock Stock;

typedef struct fixed_value {
    char name[32]; //이름
    int currency; //통화
    int type; //종목 타입
} Fixed_val;

typedef struct input_value {
    double CurrentPrice; //현재가
    double AveragePrice; //평균가
    double Quantity;  //보유량
} Input_val;

typedef struct output_value {
    double weight; //비중
    double profit; //수익
    double profitrate; //수익률
} Output_val;

typedef struct relation {
    Stock* parent; //부모 (1명의 부모를 가질 수 있음)
    int childnum; //자식 수
    Stock** child; //자식 (자식을 가질 수 있음)
} Relation;

typedef struct stock {
    Fixed_val fixed;
    Input_val input;
    Output_val output;
    Relation relation;
} Stock;

typedef enum currency {
    krw = 0, KRW = 0, usd = 1, USD = 0, jpy = 2, JPY = 2 //원화 : 0 || 달러 : 1 || 엔화 : 2
} currency;

typedef enum stock_type {
    stock = 0,  collective = 1, deposit = 1 //종목 : default || 종합 : 현재가, 평균가 입력 X || 예치금 : 현재가, 평균가 입력 X | 수익, 수익률 계산 X
} type;

typedef struct default_data_set {
    char name[32];
    int currency;
    int type;
    char code[5]; //16진수 코드 : _ 포폴 _ 지역 _ 테마 _ _ 종목   ex) 1번 포폴 1번 지역 1번 테마 1번 종목 : 11101
} tempData;

tempData data[] =
{
    {"포폴1", krw, collective, "10000"},
        {"미국", krw, collective, "11000"},
            {"지수", krw, collective, "11100"},
                {"VOO", usd, stock, "11101"},
                {"스엔피", krw, stock, "11102"},
                {"스엔피(H)", krw, stock, "11103"},
                {"QQQ", usd, stock, "11104"},
                {"나스닥", krw, stock, "11105"},
                {"나스닥(H)", krw, stock, "11106"},
            {"채권", usd, collective, "11200"},
                {"SHY", usd, stock, "11201"},
                {"IEF", krw, stock, "11202"},
                {"TLT", krw, stock, "11203"},
            {"현금", krw, collective, "11300"},
                {"USD", usd, deposit, "11301"},
                {"KRW1", krw, deposit, "11302"},
        {"일본", krw, collective, "12000"},
            {"지수", jpy, collective, "12100"},
                {"TOPIX", jpy, stock, "12101"},
                {"NIKKEI", jpy, stock, "12102"},
            {"현금", jpy, collective, "12200"},
                {"JPY", jpy, deposit, "12201"},
                {"KRW2", krw, deposit, "12202"},
        {"한국", krw, collective, "13000"},
            {"금속", krw, collective, "13100"},
                {"금", krw, stock, "13101"},
            {"현금", krw, collective, "13200"},
                {"KRW3", krw, deposit, "13201"},
    {"포폴2", krw, collective, "20000"},
        {"미국", usd, collective, "21000"},
            {"배당", usd, collective, "21100"},
                {"SCHD", usd, stock, "21101"},
                {"JEPQ", usd, stock, "21102"},
            {"은행", usd, collective, "21200"},
                {"VFH", usd, stock, "21201"},
        {"일본", jpy, collective, "22000"},
            {"은행", jpy, collective, "22100"},    
                {"J315A", jpy, stock, "22101"},
        {"한국", krw, collective, "23000"},
            {"은행", krw, collective, "23100"},
                {"Tiger 200 금융", krw, stock, "23101"},
            {"배당", krw, collective, "23200"},
                {"Tiger 코스피 고배당", krw, stock, "23201"},
    {"포폴3", krw, collective, "30000"},
        {"미국", krw, collective, "31000"},
            {"우량", usd, collective, "31100"},
                {"NVDA", usd, stock, "31101"},
                {"TSLA", usd, stock, "31102"},
                {"GOOGL", usd, stock, "31103"},
            {"양자", usd, collective, "31200"},
                {"IONQ", usd, stock, "31201"},
                {"RGTI", usd, stock, "31202"},
            {"드론", usd, collective, "31300"},
                {"AVAV", usd, stock, "31301"},
                {"JOBY", usd, stock, "31302"},
            {"현금", usd, collective, "31400"},
                {"USD", usd, deposit, "31401"},
        {"한국", krw, collective, "32000"},
            {"우량", krw, collective, "32100"},
                {"삼성", krw, stock, "32101"},
                {"하이닉스", krw, stock, "32102"},
            {"로봇", krw, collective, "32200"},
                {"레인보우로봇틱스", krw, stock, "32201"},
                {"로보티즈", krw, stock, "32202"},
            {"현금", krw, collective, "32300"},
                {"KRW", krw, deposit, "32301"},
        {"코인", krw, collective, "33000"},
            {"대장", krw, collective, "33100"},
                {"BTC", krw, stock, "33101"},
                {"ETH", krw, stock, "33102"},
            {"현금", krw, collective, "33200"},
                {"KRW", krw, deposit, "33201"}
};

int getSize(void) {
    return sizeof(data) / sizeof(struct default_data_set);
};

Stock* createStocks(struct default_data_set* data) {
    Stock* stocks = (Stock*)malloc(sizeof(Stock) * getSize());
    return stocks;
};

void settingStocks(Stock* stocks, struct default_data_set* data) {
    int i = 0;
    int num = getSize();

    for(i = 0; i < num; i++){ 
        strncpy(stocks[i].fixed.name, data[i].name, 32);
        stocks[i].fixed.currency = data[i].currency;
        stocks[i].fixed.type = data[i].type;
    }
}

void relateStocks(void) {
    int i = 0;
    int num = getSize();
    Stock* temp[100][100];

    for(i = 0; i < num; i++){ 
        if(data[i].code[3] != '0' && data[i].code[4] != '0'){
            
        }
    }
}

int main(void) {
}
