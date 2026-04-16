/*
 * Decompiled function
 * Entry address: 0x833ba6
 * Signature: undefined ___crtInitCritSecAndSpinCount(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858068 | (global)
 * CALLEE: ? @ 0x85806c | (global)
 * CALLEE: ? @ (ram, 0xc9af94, 4) | (global)
 * TYPE: typedef HMODULE HINSTANCE | typedef HMODULE HINSTANCE
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    ___crtInitCritSecAndSpinCount
   
   Library: Visual Studio 2003 Release */

void ___crtInitCritSecAndSpinCount(undefined4 param_1,undefined4 param_2)

{
  HMODULE hModule;
  
  if (DAT_00c9af94 == (code *)0x0) {
    if (DAT_00c9ac08 != 1) {
      hModule = GetModuleHandleA("kernel32.dll");
      if (hModule != (HMODULE)0x0) {
        DAT_00c9af94 = GetProcAddress(hModule,"InitializeCriticalSectionAndSpinCount");
        if (DAT_00c9af94 != (FARPROC)0x0) goto LAB_00833bf2;
      }
    }
    DAT_00c9af94 = ___crtInitCritSecNoSpinCount_8;
  }
LAB_00833bf2:
  (*DAT_00c9af94)(param_1,param_2);
  return;
}

