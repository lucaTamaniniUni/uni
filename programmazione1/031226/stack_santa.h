#ifndef stack_santa_h
#define stack_santa_h

struct Regalo{
    char nome_bambino[256];
char tipo_regalo[256];
Regalo *next;
}
;
bool init(Regalo &r);
void deinit(Regalo &r);
bool push(Regalo &r, char nome[], char tipo[]);
bool pop(Regalo &r, char &nome, char &tipo);

#endif