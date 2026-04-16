/*
 * Decompiled function
 * Entry address: 0x828c4a
 * Signature: size_t __msize(void * _Memory)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __lock @ 0x82adbe | (global)
 * CALLEE: ___sbh_find_block @ 0x82c59e | (global)
 * CALLEE: FUN_00828cb7 @ 0x828cb7 | (global)
 * CALLEE: ? @ 0x8581d8 | (global)
 * TYPE: typedef SIZE_T ULONG_PTR | typedef SIZE_T ULONG_PTR
 * TYPE: int | int
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: void * | void
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __msize
   
   Library: Visual Studio 2003 Release */

size_t __cdecl __msize(void *_Memory)

{
  int iVar1;
  SIZE_T SVar2;
  size_t sStack_24;
  
  if (DAT_00c9c2f8 == 3) {
    __lock(4);
    iVar1 = ___sbh_find_block(_Memory);
    if (iVar1 != 0) {
      sStack_24 = *(int *)((int)_Memory + -4) - 9;
    }
    FUN_00828cb7();
    if (iVar1 != 0) {
      return sStack_24;
    }
  }
  SVar2 = HeapSize(hHeap_00c9c2f4,0,_Memory);
  return SVar2;
}

