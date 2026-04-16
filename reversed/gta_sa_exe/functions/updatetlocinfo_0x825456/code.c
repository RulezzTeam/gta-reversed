/*
 * Decompiled function
 * Entry address: 0x825456
 * Signature: pthreadlocinfo ___updatetlocinfo(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __lock @ 0x82adbe | (global)
 * CALLEE: FUN_0082524d @ 0x82524d | (global)
 * CALLEE: FUN_00825488 @ 0x825488 | (global)
 * TYPE: typedef pthreadlocinfo threadlocaleinfostruct * | typedef pthreadlocinfo threadlocaleinfostruct
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    ___updatetlocinfo
   
   Library: Visual Studio 2003 Release */

pthreadlocinfo __cdecl ___updatetlocinfo(void)

{
  pthreadlocinfo ptVar1;
  
  __lock(0xc);
  ptVar1 = (pthreadlocinfo)FUN_0082524d();
  FUN_00825488();
  return ptVar1;
}

