/*
 * Decompiled function
 * Entry address: 0x14b2636
 * Signature: undefined ___sbh_alloc_new_region(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x9090c300, 4) | (global)
 * CALLEE: ? @ (const, 0x14c48318, 4) | (global)
 * CALLEE: ? @ (const, 0x30, 4) | (global)
 * CALLEE: ? @ (const, 0x245cd8ff, 4) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

/* Library Function - Single Match
    ___sbh_alloc_new_region
   
   Library: Visual Studio 2003 Release */

undefined4 * ___sbh_alloc_new_region(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (DAT_0041cba4 == DAT_0041cbb4) {
    iVar2 = (*(code *)0x9090c300)(0xd081c604,0,DAT_0041cba8,(DAT_0041cbb4 * 5 + 0x50) * 4);
    if (iVar2 == 0) {
      return (undefined4 *)0x0;
    }
    DAT_0041cbb4 = DAT_0041cbb4 + 0x10;
    DAT_0041cba8 = iVar2;
  }
  puVar1 = (undefined4 *)(DAT_0041cba8 + DAT_0041cba4 * 0x14);
  iVar2 = (*(code *)0x14c48318)(0xd081c604,8,0x41c4);
  puVar1[4] = iVar2;
  if (iVar2 != 0) {
    iVar2 = (*(code *)0x30)(0,0x100000,0x2000,4);
    puVar1[3] = iVar2;
    if (iVar2 != 0) {
      puVar1[2] = 0xffffffff;
      *puVar1 = 0;
      puVar1[1] = 0;
      DAT_0041cba4 = DAT_0041cba4 + 1;
      *(undefined4 *)puVar1[4] = 0xffffffff;
      return puVar1;
    }
    (*(code *)0x245cd8ff)(0xd081c604,0,puVar1[4]);
  }
  return (undefined4 *)0x0;
}

