/*
 * Decompiled function
 * Entry address: 0x82413f
 * Signature: void _free(void * _Memory)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __lock @ 0x82adbe | (global)
 * CALLEE: ___sbh_find_block @ 0x82c59e | (global)
 * CALLEE: ___sbh_free_block @ 0x82c5c9 | (global)
 * CALLEE: FUN_00824192 @ 0x824192 | (global)
 * CALLEE: ? @ 0x8581fc | (global)
 * TYPE: int | int
 * TYPE: void * | void
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    _free
   
   Library: Visual Studio 2003 Release */

void __cdecl _free(void *_Memory)

{
  int iVar1;
  
  if (_Memory != (void *)0x0) {
    if (DAT_00c9c2f8 == 3) {
      __lock(4);
      iVar1 = ___sbh_find_block(_Memory);
      if (iVar1 != 0) {
        ___sbh_free_block(iVar1,_Memory);
      }
      FUN_00824192();
      if (iVar1 != 0) {
        return;
      }
    }
    HeapFree(hHeap_00c9c2f4,0,_Memory);
  }
  return;
}

