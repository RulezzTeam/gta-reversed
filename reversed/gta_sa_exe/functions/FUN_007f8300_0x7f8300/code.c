/*
 * Decompiled function
 * Entry address: 0x7f8300
 * Signature: undefined FUN_007f8300(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007f7f70 @ 0x7f7f70 | (global)
 * CALLEE: FUN_004cc970 @ 0x4cc970 | (global)
 * CALLEE: FUN_007f58d0 @ 0x7f58d0 | (global)
 * CALLEE: FUN_007fd100 @ 0x7fd100 | (global)
 * CALLEE: FUN_007fb480 @ 0x7fb480 | (global)
 * CALLEE: FUN_0080e020 @ 0x80e020 | (global)
 * CALLEE: ? @ (ram, 0xc980b0, 4) | (global)
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c20 | DAT_00c97c20 | read | type:— | value:../../data/globals/DAT_00c97c20/code.c | xrefs:../../data/globals/DAT_00c97c20/references.md
 * GLOBAL: 0xc97c28 | DAT_00c97c28 | read | type:— | value:../../data/globals/DAT_00c97c28/code.c | xrefs:../../data/globals/DAT_00c97c28/references.md
 * GLOBAL: 0xc97c2c | DAT_00c97c2c | read | type:— | value:../../data/globals/DAT_00c97c2c/code.c | xrefs:../../data/globals/DAT_00c97c2c/references.md
 * GLOBAL: 0xc97c30 | DAT_00c97c30 | read | type:— | value:../../data/globals/DAT_00c97c30/code.c | xrefs:../../data/globals/DAT_00c97c30/references.md
 */

int FUN_007f8300(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piStack_1c;
  int *piStack_18;
  
  piStack_18 = DAT_00c97c28;
  piStack_1c = (int *)0x7f830f;
  iVar1 = (**(code **)(*DAT_00c97c28 + 0xc))();
  if (iVar1 != -0x7789f797) goto LAB_007f8477;
  piStack_1c = (int *)0x7f8322;
  FUN_007f7f70();
  piStack_1c = &DAT_00c9c040;
  iVar1 = (**(code **)(*DAT_00c97c28 + 0x40))(DAT_00c97c28);
  if (iVar1 == -0x7789f794) {
    if (DAT_00c9c060 == 0) {
      DAT_00c97c54 = 0;
      return 0;
    }
    (**(code **)(*DAT_00c97c20 + 0x20))(DAT_00c97c20,DAT_00c97c24,&piStack_1c);
    DAT_00c9bef0 = piStack_1c;
    DAT_00c9c048 = piStack_1c;
    switch(piStack_1c) {
    case (int *)0x15:
    case (int *)0x16:
    case (int *)0x23:
      DAT_00c9bef4 = 0x20;
      break;
    case (int *)0x17:
    case (int *)0x18:
    case (int *)0x19:
      DAT_00c9bef4 = 0x10;
      break;
    default:
      DAT_00c9bef4 = 0;
    }
    iVar1 = (**(code **)(*DAT_00c97c28 + 0x40))(DAT_00c97c28,&DAT_00c9c040);
  }
  if (iVar1 < 0) {
    DAT_00c97c54 = 0;
    return 0;
  }
  (**(code **)(*DAT_00c97c28 + 0x98))(DAT_00c97c28,0,&DAT_00c97c30);
  (**(code **)(*DAT_00c97c30 + 8))(DAT_00c97c30);
  (**(code **)(*DAT_00c97c28 + 0xa0))(DAT_00c97c28,&DAT_00c97c2c);
  (**(code **)(*DAT_00c97c2c + 8))(DAT_00c97c2c);
  iVar2 = FUN_004cc970();
  if ((iVar2 != 0) && (iVar2 = FUN_007f58d0(), iVar2 != 0)) {
    FUN_007fd100();
    iVar2 = 0;
    if (0 < DAT_00c98084) {
      iVar4 = 0;
      do {
        (**(code **)(*DAT_00c97c28 + 0xcc))(DAT_00c97c28,iVar2,DAT_00c98088 + iVar4);
        iVar3 = (**(code **)(*DAT_00c97c28 + 0xd4))
                          (DAT_00c97c28,iVar2,*(undefined4 *)(iVar4 + 0x68 + DAT_00c98088));
        iVar2 = iVar2 + 1;
        iVar4 = iVar4 + 0x6c;
      } while (iVar2 < DAT_00c98084);
      if (iVar3 < 0) goto LAB_007f846b;
    }
    iVar2 = FUN_007fb480();
    if (iVar2 != 0) {
      FUN_0080e020();
    }
  }
LAB_007f846b:
  if (DAT_00c980b0 != (code *)0x0) {
    piStack_1c = (int *)0x7f8477;
    (*DAT_00c980b0)();
  }
LAB_007f8477:
  if (iVar1 < 0) {
    DAT_00c97c54 = 0;
    return 0;
  }
  if (DAT_00c97c54 == 0) {
    piStack_1c = DAT_00c97c28;
    iVar1 = (**(code **)(*DAT_00c97c28 + 0xa4))();
    if (-1 < iVar1) {
      DAT_00c97c54 = 1;
      return 1;
    }
  }
  return DAT_00c97c54;
}

