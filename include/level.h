#ifndef _LIBRAC3_LEVEL_H_
#define _LIBRAC3_LEVEL_H_

#include "types.h"

int levelGetCurrent(void);
u32 levelGetSwitchAddress(void);
int levelSwitch(int level);
int levelStartNewGame(int level);

#endif
