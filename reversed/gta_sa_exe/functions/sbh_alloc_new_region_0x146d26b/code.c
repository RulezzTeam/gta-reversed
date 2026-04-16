/*
 * Decompiled function
 * Entry address: 0x146d26b
 * Signature: undefined ___sbh_alloc_new_region(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0xd9027a05, 4) | (global)
 * CALLEE: ? @ (const, 0x3, 4) | (global)
 * CALLEE: ? @ (const, 0x6a006a14, 4) | (global)
 * CALLEE: ? @ (const, 0x3d0, 4) | (global)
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
  
  if (PTR_FUN_00427c24 == DAT_00427c34) {
    iVar2 = (*(code *)0xd9027a05)(0xc8b1c24,0,DAT_00427c28,((int)DAT_00427c34 * 5 + 0x50) * 4);
    if (iVar2 == 0) {
      return (undefined4 *)0x0;
    }
    DAT_00427c34 = DAT_00427c34 + 0x10;
    DAT_00427c28 = iVar2;
  }
  puVar1 = (undefined4 *)(DAT_00427c28 + (int)PTR_FUN_00427c24 * 0x14);
  iVar2 = (*(code *)0x3)(0xc8b1c24,8,0x41c4);
  puVar1[4] = iVar2;
  if (iVar2 != 0) {
    iVar2 = (*(code *)0x6a006a14)(0,0x100000,0x2000,4);
    puVar1[3] = iVar2;
    if (iVar2 != 0) {
      puVar1[2] = 0xffffffff;
      *puVar1 = 0;
      puVar1[1] = 0;
      PTR_FUN_00427c24 = PTR_FUN_00427c24 + 1;
      *(undefined4 *)puVar1[4] = 0xffffffff;
      return puVar1;
    }
    (*(code *)0x3d0)(0xc8b1c24,0,puVar1[4]);
  }
  return (undefined4 *)0x0;
}

