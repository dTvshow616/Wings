#include "task.h"

#include "types.h"

struct _Task {
  char name[MAX_WORD];
  float grade;
  float weight; /*Porcentaje*/
};