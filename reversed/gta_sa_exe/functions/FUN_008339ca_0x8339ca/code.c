/*
 * Decompiled function
 * Entry address: 0x8339ca
 * Signature: undefined FUN_008339ca(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858200 | (global)
 * CALLEE: ? @ 0x85818c | (global)
 * CALLEE: ? @ 0x8581e8 | (global)
 * CALLEE: ? @ 0x858064 | (global)
 * CALLEE: ? @ 0x8580c8 | (global)
 * TYPE: typedef LARGE_INTEGER _LARGE_INTEGER | typedef LARGE_INTEGER _LARGE_INTEGER
 * TYPE: /WinDef.h/_FILETIME
pack()
Structure _FILETIME {
   0   DWORD   4   dwLowDateTime   ""
   4   DWORD  | /WinDef.h/_FILETIME
pack()
Structure _FILETIME {
   0   DWORD   4   dwLowDateTime   ""
   4   DWORD   4   dwHighDateTime   ""
}
Length: 8 Alignment: 4
 * TYPE: typedef DWORD ulong | typedef DWORD ulong
 */

void FUN_008339ca(void)

{
  DWORD DVar1;
  DWORD DVar2;
  DWORD DVar3;
  LARGE_INTEGER LStack_14;
  _FILETIME _Stack_c;
  
  GetSystemTimeAsFileTime(&_Stack_c);
  DVar1 = GetCurrentProcessId();
  DVar2 = GetCurrentThreadId();
  DVar3 = GetTickCount();
  QueryPerformanceCounter(&LStack_14);
  DAT_008e31bc = _Stack_c.dwHighDateTime ^ _Stack_c.dwLowDateTime ^ DVar1 ^ DVar2 ^ DVar3 ^
                 LStack_14.s.HighPart ^ LStack_14.s.LowPart;
  if (DAT_008e31bc == 0) {
    DAT_008e31bc = 0xbb40e64e;
  }
  return;
}

