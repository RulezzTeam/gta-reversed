/*
 * Decompiled function
 * Entry address: 0x82c556
 * Signature: undefined ___sbh_heap_init(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x8581f8 | (global)
 * TYPE: undefined4 | undefined4
 */

/* Library Function - Single Match
    ___sbh_heap_init
   
   Library: Visual Studio 2003 Release */

undefined4 ___sbh_heap_init(undefined4 param_1)

{
  lpMem_00c9c2e0 = HeapAlloc(hHeap_00c9c2f4,0,0x140);
  if (lpMem_00c9c2e0 == (LPVOID)0x0) {
    return 0;
  }
  DAT_00c9c2d8 = 0;
  DAT_00c9c2dc = 0;
  DAT_00c9c2e8 = lpMem_00c9c2e0;
  DAT_00c9c2e4 = param_1;
  DAT_00c9c2ec = 0x10;
  return 1;
}

