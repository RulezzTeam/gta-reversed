/*
 * Decompiled function
 * Entry address: 0x7f8a90
 * Signature: undefined FUN_007f8a90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007f7f70 @ 0x7f7f70 | (global)
 * CALLEE: FUN_007f6cb0 @ 0x7f6cb0 | (global)
 * CALLEE: FUN_004cc970 @ 0x4cc970 | (global)
 * CALLEE: FUN_007f58d0 @ 0x7f58d0 | (global)
 * CALLEE: FUN_007fd100 @ 0x7fd100 | (global)
 * CALLEE: FUN_007fb480 @ 0x7fb480 | (global)
 * CALLEE: FUN_0080e020 @ 0x80e020 | (global)
 * CALLEE: ? @ (ram, 0xc980b0, 4) | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c20 | DAT_00c97c20 | read | type:— | value:../../data/globals/DAT_00c97c20/code.c | xrefs:../../data/globals/DAT_00c97c20/references.md
 * GLOBAL: 0xc97c28 | DAT_00c97c28 | read | type:— | value:../../data/globals/DAT_00c97c28/code.c | xrefs:../../data/globals/DAT_00c97c28/references.md
 * GLOBAL: 0xc97c2c | DAT_00c97c2c | read | type:— | value:../../data/globals/DAT_00c97c2c/code.c | xrefs:../../data/globals/DAT_00c97c2c/references.md
 * GLOBAL: 0xc97c30 | DAT_00c97c30 | read | type:— | value:../../data/globals/DAT_00c97c30/code.c | xrefs:../../data/globals/DAT_00c97c30/references.md
 */

undefined4 FUN_007f8a90(uint param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 auStack_38 [14];
  
  uVar3 = DAT_008e2438;
  uVar2 = DAT_008e2430;
  if (DAT_00c97c38 == 0) {
    return 1;
  }
  if (DAT_008e2430 == param_1) {
    return 1;
  }
  puVar8 = &DAT_00c9c040;
  puVar10 = auStack_38;
  for (iVar6 = 0xe; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar10 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar10 = puVar10 + 1;
  }
  if (DAT_008e242c < param_1) {
    param_1 = DAT_008e242c;
  }
  if (param_1 < 2) {
    DAT_008e2438 = 1;
    DAT_008e2430 = 1;
  }
  else {
    uVar7 = ~DAT_00c9bef8;
    DAT_008e2430 = param_1;
    do {
      iVar6 = (**(code **)(*DAT_00c97c20 + 0x2c))
                        (DAT_00c97c20,DAT_00c97c24,DAT_008e2428,DAT_00c9bef0,uVar7 & 1,DAT_008e2430,
                         0);
      if (-1 < iVar6) break;
      DAT_008e2430 = DAT_008e2430 - 1;
    } while (1 < DAT_008e2430);
    DAT_008e2438 = (DAT_008e2434 * param_1) / DAT_008e242c;
  }
  FUN_007f7f70();
  (**(code **)(*DAT_00c97c28 + 0xc))(DAT_00c97c28);
  FUN_007f6cb0(&DAT_00c9bee4,DAT_00c9bef8,DAT_00c97bd4);
  iVar6 = (**(code **)(*DAT_00c97c28 + 0x40))(DAT_00c97c28,&DAT_00c9c040);
  if (-1 < iVar6) {
    (**(code **)(*DAT_00c97c28 + 0x98))(DAT_00c97c28,0,&DAT_00c97c30);
    (**(code **)(*DAT_00c97c30 + 8))(DAT_00c97c30);
    (**(code **)(*DAT_00c97c28 + 0xa0))(DAT_00c97c28,&DAT_00c97c2c);
    (**(code **)(*DAT_00c97c2c + 8))(DAT_00c97c2c);
    iVar6 = FUN_004cc970();
    if ((iVar6 == 0) || (iVar6 = FUN_007f58d0(), iVar6 == 0)) {
LAB_007f8c4b:
      bVar1 = false;
    }
    else {
      FUN_007fd100();
      iVar6 = 0;
      if (0 < DAT_00c98084) {
        iVar9 = 0;
        do {
          (**(code **)(*DAT_00c97c28 + 0xcc))(DAT_00c97c28,iVar6,DAT_00c98088 + iVar9);
          iVar5 = (**(code **)(*DAT_00c97c28 + 0xd4))
                            (DAT_00c97c28,iVar6,*(undefined4 *)(iVar9 + 0x68 + DAT_00c98088));
          iVar6 = iVar6 + 1;
          iVar9 = iVar9 + 0x6c;
        } while (iVar6 < DAT_00c98084);
        if (iVar5 < 0) goto LAB_007f8c4b;
      }
      iVar6 = FUN_007fb480();
      if ((iVar6 == 0) || (iVar6 = FUN_0080e020(), iVar6 == 0)) goto LAB_007f8c4b;
      bVar1 = true;
    }
    if (DAT_00c980b0 != (code *)0x0) {
      (*DAT_00c980b0)();
    }
    if (bVar1) {
      return 1;
    }
    FUN_007f7f70();
  }
  piVar4 = DAT_00c97c28;
  puVar8 = (undefined4 *)&stack0xffffffbc;
  puVar10 = &DAT_00c9c040;
  for (iVar6 = 0xe; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar10 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar10 = puVar10 + 1;
  }
  DAT_008e2430 = uVar2;
  DAT_008e2438 = uVar3;
  iVar6 = (**(code **)(*piVar4 + 0x40))(piVar4,&DAT_00c9c040);
  if (iVar6 < 0) {
    return 0;
  }
  (**(code **)(*DAT_00c97c28 + 0x98))(DAT_00c97c28,0,&DAT_00c97c30);
  (**(code **)(*DAT_00c97c30 + 8))(DAT_00c97c30);
  (**(code **)(*DAT_00c97c28 + 0xa0))(DAT_00c97c28,&DAT_00c97c2c);
  (**(code **)(*DAT_00c97c2c + 8))(DAT_00c97c2c);
  iVar6 = FUN_004cc970();
  if ((iVar6 != 0) && (iVar6 = FUN_007f58d0(), iVar6 != 0)) {
    FUN_007fd100();
    iVar6 = 0;
    if (0 < DAT_00c98084) {
      iVar9 = 0;
      do {
        (**(code **)(*DAT_00c97c28 + 0xcc))(DAT_00c97c28,iVar6,DAT_00c98088 + iVar9);
        iVar5 = (**(code **)(*DAT_00c97c28 + 0xd4))
                          (DAT_00c97c28,iVar6,*(undefined4 *)(iVar9 + 0x68 + DAT_00c98088));
        iVar6 = iVar6 + 1;
        iVar9 = iVar9 + 0x6c;
      } while (iVar6 < DAT_00c98084);
      if (iVar5 < 0) goto LAB_007f8d53;
    }
    iVar6 = FUN_007fb480();
    if (iVar6 != 0) {
      FUN_0080e020();
    }
  }
LAB_007f8d53:
  if (DAT_00c980b0 != (code *)0x0) {
    (*DAT_00c980b0)();
  }
  return 1;
}

