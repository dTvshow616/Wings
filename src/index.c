#include "index.h"

#include "task.h"
#include "types.h"

struct _Index {
  char name[MAX_WORD];
  Task *tasks[MAX_TASK];
  float grade;
  float weight; /*Porcentaje*/
};