/*
 * Decompiled function
 * Entry address: 0x7fb480
 * Signature: undefined FUN_007fb480(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007faa30 @ 0x7faa30 | (global)
 * CALLEE: FUN_007fac10 @ 0x7fac10 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c28 | DAT_00c97c28 | read | type:— | value:../../data/globals/DAT_00c97c28/code.c | xrefs:../../data/globals/DAT_00c97c28/references.md
 * GLOBAL: 0xc980e8 | DAT_00c980e8 | read | type:— | value:../../data/globals/DAT_00c980e8/code.c | xrefs:../../data/globals/DAT_00c980e8/references.md
 * GLOBAL: 0xc980f0 | DAT_00c980f0 | read | type:— | value:../../data/globals/DAT_00c980f0/code.c | xrefs:../../data/globals/DAT_00c980f0/references.md
 */

undefined4 FUN_007fb480(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  int *piStack_2c;
  
  uVar3 = 0;
  DAT_00c980e0 = 0;
  if ((DAT_00c9bf1c & 0x10000) == 0) {
    piStack_2c = DAT_00c97c28;
    puStack_30 = (undefined4 *)0x7fb4a6;
    uVar1 = (**(code **)(*DAT_00c97c28 + 0x10))();
    if (0x800000 < uVar1) {
      piStack_2c = (int *)0x0;
      puStack_30 = &DAT_00c980e8;
      uStack_34 = 0;
      uStack_38 = 0;
      uStack_3c = 0x228;
      iVar2 = (**(code **)(*DAT_00c97c28 + 0x68))(DAT_00c97c28,0x40000);
      if (iVar2 == 0) {
        DAT_00c980e0 = 1;
        DAT_00c980e4 = 0;
      }
    }
  }
  piStack_2c = (int *)0x0;
  puStack_30 = &DAT_00c980f0;
  uStack_34 = 0;
  uStack_38 = 0x65;
  DAT_00c980ec = 0;
  uStack_3c = 0x228;
  iVar2 = (**(code **)(*DAT_00c97c28 + 0x6c))(DAT_00c97c28,20000);
  if (iVar2 == 0) {
    uVar3 = 1;
    uStack_3c = 0;
    uStack_38 = 0x90003;
    uStack_34 = 0x100000;
    puStack_30 = (undefined4 *)0xa0004;
    piStack_2c = (int *)0x140000;
    FUN_007faa30(&uStack_3c,&DAT_00c980f4);
  }
  else {
    if (DAT_00c980f4 != 0) {
      FUN_007fac10(DAT_00c980f4);
      DAT_00c980f4 = 0;
    }
    if ((DAT_00c980e0 != 0) && (DAT_00c980e8 != (int *)0x0)) {
      (**(code **)(*DAT_00c980e8 + 8))(DAT_00c980e8);
      DAT_00c980e8 = (int *)0x0;
    }
    if (DAT_00c980f0 != (int *)0x0) {
      (**(code **)(*DAT_00c980f0 + 8))(DAT_00c980f0);
      DAT_00c980f0 = (int *)0x0;
      return 0;
    }
  }
  return uVar3;
}

