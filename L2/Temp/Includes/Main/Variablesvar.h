/* Automation Studio generated header file */
/* Do not edit ! */

#ifndef _BUR_1796139502_4_
#define _BUR_1796139502_4_

#include <bur/plctypes.h>

/* Constants */
#ifdef _REPLACE_CONST
#else
#endif


/* Variables */
_BUR_LOCAL plcbit enable;
_BUR_LOCAL struct LedStateMashine ledSM;
_BUR_LOCAL struct DoorStateMashine doorSM;
_BUR_LOCAL struct DriveStateMashine stateMachine;





__asm__(".section \".plc\"");

/* Used IEC files */
__asm__(".ascii \"iecfile \\\"Logical/Main/Variables.var\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/DriveLib/DriveLib.fun\\\" scope \\\"global\\\"\\n\"");

/* Exported library functions and function blocks */

__asm__(".previous");


#endif /* _BUR_1796139502_4_ */

