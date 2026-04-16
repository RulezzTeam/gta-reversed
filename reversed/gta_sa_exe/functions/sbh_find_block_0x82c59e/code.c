/*
 * Decompiled function
 * Entry address: 0x82c59e
 * Signature: undefined ___sbh_find_block(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: typedef LPVOID void * | typedef LPVOID void
 * TYPE: int | int
 */

/* Library Function - Single Match
    ___sbh_find_block
   
   Library: Visual Studio 2003 Release */

LPVOID ___sbh_find_block(int param_1)

{
  LPVOID pvVar1;
  
  pvVar1 = lpMem_00c9c2e0;
  while( true ) {
    if ((LPVOID)((int)lpMem_00c9c2e0 + DAT_00c9c2dc * 0x14) <= pvVar1) {
      return (LPVOID)0x0;
    }
    if ((uint)(param_1 - *(int *)((int)pvVar1 + 0xc)) < 0x100000) break;
    pvVar1 = (LPVOID)((int)pvVar1 + 0x14);
  }
  return pvVar1;
}

