/*
 * Decompiled function
 * Entry address: 0x82c471
 * Signature: int __heap_init(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x8581ac | (global)
 * CALLEE: ___heap_select @ 0x82c457 | (global)
 * CALLEE: ___sbh_heap_init @ 0x82c556 | (global)
 * CALLEE: ? @ 0x8581b0 | (global)
 * TYPE: int | int
 */

/* Library Function - Single Match
    __heap_init
   
   Library: Visual Studio 2003 Release */

int __cdecl __heap_init(void)

{
  int iVar1;
  int in_stack_00000004;
  
  hHeap_00c9c2f4 = HeapCreate((uint)(in_stack_00000004 == 0),0x1000,0);
  if (hHeap_00c9c2f4 == (HANDLE)0x0) {
    return 0;
  }
  DAT_00c9c2f8 = ___heap_select();
  if ((DAT_00c9c2f8 == 3) && (iVar1 = ___sbh_heap_init(0x3f8), iVar1 == 0)) {
    HeapDestroy(hHeap_00c9c2f4);
    return 0;
  }
  return 1;
}

