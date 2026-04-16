/*
 * Decompiled function
 * Entry address: 0x8241b0
 * Signature: void * __heap_alloc(size_t _Size)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __lock @ 0x82adbe | (global)
 * CALLEE: ___sbh_alloc_block @ 0x82d1c2 | (global)
 * CALLEE: FUN_00824222 @ 0x824222 | (global)
 * CALLEE: ? @ 0x8581f8 | (global)
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: typedef LPVOID void * | typedef LPVOID void
 * TYPE: void * | void
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __heap_alloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl __heap_alloc(size_t _Size)

{
  void *pvVar1;
  LPVOID pvVar2;
  
  if ((DAT_00c9c2f8 == 3) && (_Size <= DAT_00c9c2e4)) {
    __lock(4);
    pvVar1 = (void *)___sbh_alloc_block(_Size);
    FUN_00824222();
    if (pvVar1 != (void *)0x0) {
      return pvVar1;
    }
  }
  if (_Size == 0) {
    _Size = 1;
  }
  if (DAT_00c9c2f8 != 1) {
    _Size = _Size + 0xf & 0xfffffff0;
  }
  pvVar2 = HeapAlloc(hHeap_00c9c2f4,0,_Size);
  return pvVar2;
}

