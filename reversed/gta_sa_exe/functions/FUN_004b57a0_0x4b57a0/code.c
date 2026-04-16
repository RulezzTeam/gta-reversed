/*
 * Decompiled function
 * Entry address: 0x4b57a0
 * Signature: undefined FUN_004b57a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005f69a0 @ 0x5f69a0 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_005f69b0 @ 0x5f69b0 | (global)
 * CALLEE: FUN_004abac0 @ 0x4abac0 | (global)
 * CALLEE: FUN_004684f0 @ 0x4684f0 | (global)
 * CALLEE: FUN_00606f80 @ 0x606f80 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 */

void FUN_004b57a0(undefined4 param_1)

{
  char cVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *in_ECX;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint uStack_4;
  
  if (*(short *)((int)in_ECX + 0xe) == 200) {
    uVar3 = (**(code **)(*in_ECX + 4))();
    iVar4 = FUN_005f69a0();
    if ((iVar4 != 0) && (cVar1 = FUN_005df8f0(), cVar1 != '\0')) {
      iVar4 = 0;
    }
    iVar7 = 0;
    while (iVar4 == 0) {
      if (6 < iVar7) {
        *(undefined2 *)((int)in_ECX + 0xe) = 200;
        goto LAB_004b5852;
      }
      iVar4 = FUN_005f69b0(iVar7);
      iVar7 = iVar7 + 1;
    }
    uVar5 = FUN_004abac0();
    uVar13 = 0xffffffff;
    uVar12 = 300;
    uVar10 = 0x6a4;
    uStack_4 = CONCAT31(uStack_4._1_3_,(char)((uint)*(undefined4 *)(iVar4 + 0x46c) >> 8)) &
               0xffffff01;
    uVar9 = 0x4b0;
    uVar6 = param_1;
    uVar11 = uVar3;
    uVar8 = uStack_4;
    FUN_004684f0(param_1,uVar3,uVar5,uStack_4,0x4b0,0x6a4,300,0xffffffff);
    uVar2 = FUN_00606f80(uVar6,uVar11,uVar5,uVar8,uVar9,uVar10,uVar12,uVar13);
    *(undefined2 *)((int)in_ECX + 0xe) = uVar2;
LAB_004b5852:
    if ((*(short *)((int)in_ECX + 0xe) == 200) && (iVar4 = FUN_005f69a0(), iVar4 != 0)) {
      FUN_005f69a0();
      cVar1 = FUN_005df8f0();
      if (cVar1 != '\0') {
        iVar4 = FUN_005f69a0();
        uVar6 = FUN_004abac0();
        uVar10 = 0xffffffff;
        uVar9 = 300;
        uVar5 = 0x6a4;
        uStack_4 = CONCAT31(uStack_4._1_3_,(char)((uint)*(undefined4 *)(iVar4 + 0x46c) >> 8)) &
                   0xffffff01;
        uVar11 = 0x4b0;
        FUN_004684f0(param_1,uVar3,uVar6,uStack_4,0x4b0,0x6a4,300,0xffffffff);
        uVar2 = FUN_00606f80(param_1,uVar3,uVar6,uStack_4,uVar11,uVar5,uVar9,uVar10);
        *(undefined2 *)((int)in_ECX + 0xe) = uVar2;
      }
    }
  }
  return;
}

