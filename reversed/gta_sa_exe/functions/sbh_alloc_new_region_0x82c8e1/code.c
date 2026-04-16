/*
 * Decompiled function
 * Entry address: 0x82c8e1
 * Signature: undefined ___sbh_alloc_new_region(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x8581f4 | (global)
 * CALLEE: ? @ 0x8581f8 | (global)
 * CALLEE: ? @ 0x8581a4 | (global)
 * CALLEE: ? @ 0x8581fc | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: typedef LPVOID void * | typedef LPVOID void
 */

/* Library Function - Single Match
    ___sbh_alloc_new_region
   
   Library: Visual Studio 2003 Release */

undefined4 * ___sbh_alloc_new_region(void)

{
  undefined4 *puVar1;
  LPVOID pvVar2;
  
  if (DAT_00c9c2dc == DAT_00c9c2ec) {
    pvVar2 = HeapReAlloc(hHeap_00c9c2f4,0,lpMem_00c9c2e0,(DAT_00c9c2ec * 5 + 0x50) * 4);
    if (pvVar2 == (LPVOID)0x0) {
      return (undefined4 *)0x0;
    }
    DAT_00c9c2ec = DAT_00c9c2ec + 0x10;
    lpMem_00c9c2e0 = pvVar2;
  }
  puVar1 = (undefined4 *)((int)lpMem_00c9c2e0 + DAT_00c9c2dc * 0x14);
  pvVar2 = HeapAlloc(hHeap_00c9c2f4,8,0x41c4);
  puVar1[4] = pvVar2;
  if (pvVar2 != (LPVOID)0x0) {
    pvVar2 = VirtualAlloc((LPVOID)0x0,0x100000,0x2000,4);
    puVar1[3] = pvVar2;
    if (pvVar2 != (LPVOID)0x0) {
      puVar1[2] = 0xffffffff;
      *puVar1 = 0;
      puVar1[1] = 0;
      DAT_00c9c2dc = DAT_00c9c2dc + 1;
      *(undefined4 *)puVar1[4] = 0xffffffff;
      return puVar1;
    }
    HeapFree(hHeap_00c9c2f4,0,(LPVOID)puVar1[4]);
  }
  return (undefined4 *)0x0;
}

