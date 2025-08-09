#include "course.h"

#include "index.h"
#include "types.h"

struct _Course {
  char name[MAX_WORD];
  Index *indexes[MAX_INDEX];
};