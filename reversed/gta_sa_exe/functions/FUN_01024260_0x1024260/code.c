/*
 * Decompiled function
 * Entry address: 0x1024260
 * Signature: undefined FUN_01024260(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00e3c0e0 @ 0xe3c0e0 | (global)
 * CALLEE: FUN_00e3ad80 @ 0xe3ad80 | (global)
 * CALLEE: FUN_00e3aee0 @ 0xe3aee0 | (global)
 * CALLEE: FUN_00e3b520 @ 0xe3b520 | (global)
 * CALLEE: FUN_012431c0 @ 0x12431c0 | (global)
 * CALLEE: FUN_00e3bc00 @ 0xe3bc00 | (global)
 * CALLEE: FUN_01024910 @ 0x1024910 | (global)
 * CALLEE: FUN_00e3bd50 @ 0xe3bd50 | (global)
 * CALLEE: FUN_00f47cf0 @ 0xf47cf0 | (global)
 * CALLEE: FUN_00e3c1b0 @ 0xe3c1b0 | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: char | char
 * TYPE: uint | uint
 */

undefined4 FUN_01024260(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *in_ECX;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int in_stack_00000270;
  void *pvStack_10;
  undefined1 *puStack_c;
  int iStack_8;
  
  puStack_c = &LAB_012c0f30;
  pvStack_10 = ExceptionList;
  iStack_8 = 0;
  ExceptionList = &pvStack_10;
  FUN_00e3c0e0();
  iStack_8._0_1_ = 1;
  iVar3 = FUN_00e3ad80();
  if (iVar3 == 0x1f) {
    iStack_8 = (uint)iStack_8._1_3_ << 8;
    FUN_00e3aee0();
    iStack_8 = 0xffffffff;
    FUN_00e3b520();
    uVar4 = 0;
  }
  else {
    iVar3 = FUN_00e3ad80();
    if (iVar3 < in_stack_00000270) {
      iStack_8 = (uint)iStack_8._1_3_ << 8;
      FUN_00e3aee0();
      iStack_8 = 0xffffffff;
      FUN_00e3b520();
      uVar4 = 0;
    }
    else {
      iVar3 = FUN_00e3ad80();
      if ((0 < iVar3) && (uVar5 = FUN_012431c0(), uVar5 < 0x10)) {
        FUN_00e3bc00(&stack0x00000104);
        cVar2 = FUN_01024910();
        if (cVar2 != '\0') {
          iStack_8 = (uint)iStack_8._1_3_ << 8;
          FUN_00e3aee0();
          iStack_8 = 0xffffffff;
          FUN_00e3b520();
          ExceptionList = pvStack_10;
          return 0;
        }
      }
      iVar3 = FUN_00e3ad80();
      if (in_stack_00000270 != iVar3) {
        FUN_00e3ad80();
        FUN_00e3bd50();
        while (iVar3 = FUN_012431c0(), in_stack_00000270 < iVar3) {
          iVar3 = *in_ECX;
          iVar6 = FUN_012431c0();
          iVar1 = *in_ECX;
          iVar7 = FUN_012431c0();
          puVar9 = (undefined4 *)(iVar3 + 8 + (iVar6 + -1) * 400);
          puVar10 = (undefined4 *)(iVar1 + 8 + iVar7 * 400);
          for (iVar8 = 100; iVar8 != 0; iVar8 = iVar8 + -1) {
            *puVar10 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar10 = puVar10 + 1;
          }
          FUN_00f47cf0();
        }
      }
      FUN_00e3c1b0();
      FUN_00e3c1b0();
      FUN_00e3c1b0();
      FUN_00e3c1b0();
      FUN_00e3c1b0();
      FUN_00e3c1b0();
      FUN_00e3c1b0();
      FUN_00e3c1b0();
      FUN_00e3c1b0();
      FUN_00e3c1b0();
      FUN_00e3c1b0();
      _memcpy((void *)(*in_ECX + 8 + in_stack_00000270 * 400),&stack0x00000004,0x30);
      *(int *)(*in_ECX + 4) = *(int *)(*in_ECX + 4) + 1;
      iStack_8 = (uint)iStack_8._1_3_ << 8;
      FUN_00e3aee0();
      iStack_8 = 0xffffffff;
      FUN_00e3b520();
      uVar4 = 1;
    }
  }
  ExceptionList = pvStack_10;
  return uVar4;
}

