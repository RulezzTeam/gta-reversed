/*
 * Decompiled function
 * Entry address: 0x115ea65
 * Signature: undefined ___sbh_alloc_new_region(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x15577ae, 4) | (global)
 * CALLEE: ? @ (ram, 0x15577b2, 4) | (global)
 * CALLEE: ? @ (ram, 0x155775e, 4) | (global)
 * CALLEE: ? @ (ram, 0x15577b6, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

/* Library Function - Single Match
    ___sbh_alloc_new_region
   
   Library: Visual Studio 2003 Release */

undefined4 * ___sbh_alloc_new_region(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (DAT_01424664 == DAT_01424674) {
    iVar2 = (*DAT_015577ae)(DAT_0142467c,0,DAT_01424668,(DAT_01424674 * 5 + 0x50) * 4);
    if (iVar2 == 0) {
      return (undefined4 *)0x0;
    }
    DAT_01424674 = DAT_01424674 + 0x10;
    DAT_01424668 = iVar2;
  }
  puVar1 = (undefined4 *)(DAT_01424668 + DAT_01424664 * 0x14);
  iVar2 = (*DAT_015577b2)(DAT_0142467c,8,0x41c4);
  puVar1[4] = iVar2;
  if (iVar2 != 0) {
    iVar2 = (*DAT_0155775e)(0,0x100000,0x2000,4);
    puVar1[3] = iVar2;
    if (iVar2 != 0) {
      puVar1[2] = 0xffffffff;
      *puVar1 = 0;
      puVar1[1] = 0;
      DAT_01424664 = DAT_01424664 + 1;
      *(undefined4 *)puVar1[4] = 0xffffffff;
      return puVar1;
    }
    (*DAT_015577b6)(DAT_0142467c,0,puVar1[4]);
  }
  return (undefined4 *)0x0;
}

