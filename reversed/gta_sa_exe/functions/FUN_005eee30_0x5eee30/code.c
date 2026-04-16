/*
 * Decompiled function
 * Entry address: 0x5eee30
 * Signature: undefined FUN_005eee30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005ee200 @ 0x5ee200 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0066b640 @ 0x66b640 | (global)
 * CALLEE: FUN_005eeca0 @ 0x5eeca0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_005eee30(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *in_ECX;
  int *piVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  void *pvStack_1c;
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083dcab;
  pvStack_c = ExceptionList;
  for (piVar6 = (int *)in_ECX[4]; piVar6 != (int *)in_ECX[5]; piVar6 = piVar6 + 1) {
    if (*piVar6 == param_1) {
      piVar1 = (int *)in_ECX[5];
      piVar2 = piVar6 + 1;
      if (piVar2 != piVar1) {
        iVar7 = (int)piVar6 - (int)piVar2;
        do {
          *(int *)(iVar7 + (int)piVar2) = *piVar2;
          piVar2 = piVar2 + 1;
        } while (piVar2 != piVar1);
      }
      in_ECX[5] = in_ECX[5] + -4;
      return 0;
    }
  }
  if (in_ECX[8] == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = in_ECX[9] - in_ECX[8] >> 2;
  }
  if (in_ECX[4] == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = in_ECX[5] - in_ECX[4] >> 2;
  }
  if (in_ECX[0xf] <= iVar3 + iVar7) {
    return 0;
  }
  ExceptionList = &pvStack_c;
  FUN_005ee200(&param_1);
  if (in_ECX[8] == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = in_ECX[9] - in_ECX[8] >> 2;
  }
  puVar9 = auStack_18;
  (**(code **)(*in_ECX + 0xc))(iVar7,puVar9);
  puVar8 = &stack0xffffffd8;
  iVar4 = iVar7;
  (**(code **)(*in_ECX + 0x10))(iVar7,puVar8);
  iVar3 = in_ECX[0x11];
  iVar4 = FUN_0061a5a0(0x2c,iVar4,puVar8,iVar3);
  uStack_14 = 0;
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_0066b640(in_ECX,&stack0xffffffd8,puVar9,iVar3,iVar7,in_ECX[0x20]);
  }
  uStack_14 = 0xffffffff;
  FUN_005eeca0(pvStack_c,uVar5);
  ExceptionList = pvStack_1c;
  return 1;
}

