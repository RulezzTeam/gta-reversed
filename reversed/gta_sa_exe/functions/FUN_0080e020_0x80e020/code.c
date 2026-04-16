/*
 * Decompiled function
 * Entry address: 0x80e020
 * Signature: undefined FUN_0080e020(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007faa30 @ 0x7faa30 | (global)
 * CALLEE: FUN_007fac10 @ 0x7fac10 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c28 | DAT_00c97c28 | read | type:— | value:../../data/globals/DAT_00c97c28/code.c | xrefs:../../data/globals/DAT_00c97c28/references.md
 * GLOBAL: 0xc9ab40 | DAT_00c9ab40 | read | type:— | value:../../data/globals/DAT_00c9ab40/code.c | xrefs:../../data/globals/DAT_00c9ab40/references.md
 */

undefined4 FUN_0080e020(void)

{
  int iVar1;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  
  uStack_3c = ~DAT_00c9bf1c >> 0xf & 2;
  uStack_34 = 0;
  puStack_38 = &DAT_00c9ab40;
  uStack_40 = 0x65;
  DAT_00c9ab3c = 0;
  uStack_44 = 0x208;
  iVar1 = (**(code **)(*DAT_00c97c28 + 0x6c))(DAT_00c97c28,0x1fffe);
  if (iVar1 == 0) {
    uStack_44 = 0;
    uStack_40 = 2;
    uStack_3c = 0xc0000;
    puStack_38 = (undefined4 *)0x30002;
    uStack_34 = 0x180000;
    FUN_007faa30(&uStack_44,&DAT_00c9ab44);
    uStack_44 = 0;
    uStack_40 = 2;
    uStack_3c = 0xc0000;
    puStack_38 = (undefined4 *)0xa0004;
    uStack_34 = 0x100000;
    FUN_007faa30(&uStack_44,&DAT_00c9ab48);
    uStack_44 = 0;
    uStack_40 = 2;
    uStack_3c = 0xc0000;
    puStack_38 = (undefined4 *)0xa0004;
    uStack_34 = 0xff;
    FUN_007faa30(&uStack_44,&DAT_00c9ab4c);
    return 1;
  }
  if (DAT_00c9ab40 != (int *)0x0) {
    (**(code **)(*DAT_00c9ab40 + 8))(DAT_00c9ab40);
    DAT_00c9ab40 = (int *)0x0;
  }
  if (DAT_00c9ab4c != 0) {
    FUN_007fac10(DAT_00c9ab4c);
    DAT_00c9ab4c = 0;
  }
  if (DAT_00c9ab48 != 0) {
    FUN_007fac10(DAT_00c9ab48);
    DAT_00c9ab48 = 0;
  }
  if (DAT_00c9ab44 != 0) {
    FUN_007fac10(DAT_00c9ab44);
    DAT_00c9ab44 = 0;
  }
  return 0;
}

