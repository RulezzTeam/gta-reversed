/*
 * Decompiled function
 * Entry address: 0x8240c7
 * Signature: char * _getenv(char * _VarName)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __lock @ 0x82adbe | (global)
 * CALLEE: __getenv_lk @ 0x824046 | (global)
 * CALLEE: FUN_008240fd @ 0x8240fd | (global)
 * TYPE: char * | char
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    _getenv
   
   Library: Visual Studio 2003 Release */

char * __cdecl _getenv(char *_VarName)

{
  char *pcVar1;
  
  __lock(7);
  pcVar1 = (char *)__getenv_lk(_VarName);
  FUN_008240fd();
  return pcVar1;
}

