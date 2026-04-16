/*
 * Decompiled function
 * Entry address: 0x823a8e
 * Signature: undefined FUN_00823a8e(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x85811c | (global)
 * TYPE: char * | char
 * TYPE: /winbase.h/_SYSTEMTIME
pack()
Structure _SYSTEMTIME {
   0   WORD   2   wYear   ""
   2   WORD   2   | /winbase.h/_SYSTEMTIME
pack()
Structure _SYSTEMTIME {
   0   WORD   2   wYear   ""
   2   WORD   2   wMonth   ""
   4   WORD   2   wDayOfWeek   ""
   6   WORD   2   wDay   ""
   8   WORD   2   wHour   ""
   10   WORD   2   wMinute   ""
   12   WORD   2   wSecond   ""
   14   WORD   2   wMilliseconds   ""
}
Length: 16 Alignment: 2
 */

char * FUN_00823a8e(char *param_1)

{
  _SYSTEMTIME _Stack_18;
  
  GetLocalTime(&_Stack_18);
  param_1[8] = '\0';
  param_1[5] = '/';
  param_1[2] = '/';
  *param_1 = (char)((ulonglong)_Stack_18.wMonth / 10) + '0';
  param_1[1] = (char)((ulonglong)_Stack_18.wMonth % 10) + '0';
  param_1[3] = (char)((ulonglong)_Stack_18.wDay / 10) + '0';
  param_1[4] = (char)((ulonglong)_Stack_18.wDay % 10) + '0';
  param_1[6] = (char)(((uint)_Stack_18.wYear % 100) / 10) + '0';
  param_1[7] = (char)(((uint)_Stack_18.wYear % 100) % 10) + '0';
  return param_1;
}

