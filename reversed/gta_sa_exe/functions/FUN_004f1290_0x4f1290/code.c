/*
 * Decompiled function
 * Entry address: 0x4f1290
 * Signature: undefined FUN_004f1290(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004f18a0 @ 0x4f18a0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004f1a60 @ 0x4f1a60 | (global)
 * CALLEE: thunk_FUN_0040208f @ 0x4f1a40 | (global)
 * CALLEE: ? @ 0x8580ec | (global)
 * CALLEE: FUN_004f35f0 @ 0x4f35f0 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_004e0d20 @ 0x4e0d20 | (global)
 * CALLEE: FUN_005026b0 @ 0x5026b0 | (global)
 * CALLEE: FUN_004f1de0 @ 0x4f1de0 | (global)
 * CALLEE: FUN_004f1ff0 @ 0x4f1ff0 | (global)
 * CALLEE: FUN_004f23d0 @ 0x4f23d0 | (global)
 * CALLEE: ? @ 0x8580e8 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 * TYPE: char | char
 */

void FUN_004f1290(void)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  char cVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  void *pvVar10;
  uint uVar11;
  int in_ECX;
  int *piVar12;
  undefined4 uVar13;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083c106;
  pvStack_c = ExceptionList;
  piVar12 = (int *)0x0;
  ExceptionList = &pvStack_c;
  FUN_004f18a0();
  if (*(char *)(in_ECX + 0x16) != '\0') {
    *(undefined1 *)(in_ECX + 0x16) = 0;
    (**(code **)(**(int **)(in_ECX + 8) + 0x1c))();
  }
  if (*(char *)(in_ECX + 0x12) == '\0') {
    if (*(char *)(in_ECX + 0x15) != '\0') {
      ExceptionList = pvStack_c;
      return;
    }
    uVar7 = FUN_004f1a60();
    *(undefined4 *)(in_ECX + 0x34) = uVar7;
    uVar7 = (**(code **)(**(int **)(in_ECX + 8) + 0xc))();
    *(undefined4 *)(in_ECX + 0x28) = uVar7;
    uVar7 = thunk_FUN_0040208f();
    *(undefined4 *)(in_ECX + 0x30) = uVar7;
    uVar7 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
    *(undefined4 *)(in_ECX + 0x2c) = uVar7;
    ExceptionList = pvStack_c;
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x38));
  cVar6 = *(char *)(in_ECX + 0x13);
  iVar2 = *(int *)(in_ECX + 0x20);
  iVar3 = *(int *)(in_ECX + 0x18);
  uVar1 = *(undefined1 *)(in_ECX + 0x24);
  uVar4 = *(uint *)(in_ECX + 0x1c);
  *(undefined1 *)(in_ECX + 0x12) = 0;
  if (iVar2 == -1) {
    FUN_004f1de0(0);
  }
  else {
    if (*(char *)(in_ECX + 0x14) == '\0') {
      pvVar10 = operator_new(0x28);
      piVar12 = (int *)0x0;
      uStack_4 = 0;
      if (pvVar10 != (void *)0x0) {
        uVar13 = 0;
        uVar7 = FUN_004e0d20(iVar2);
        piVar12 = (int *)FUN_005026b0(uVar7,uVar13);
      }
      uStack_4 = 0xffffffff;
    }
    else {
      piVar12 = (int *)FUN_004f35f0(iVar2);
    }
    if ((piVar12 != (int *)0x0) && (cVar5 = (**(code **)*piVar12)(), cVar5 == '\0')) {
      (**(code **)(*piVar12 + 0x18))(1);
      piVar12 = (int *)0x0;
    }
    iVar8 = FUN_004f1a60();
    if (iVar8 == iVar3) {
      if (piVar12 != (int *)0x0) {
        FUN_004f1de0(piVar12);
      }
      FUN_004f1ff0();
      goto LAB_004f14c6;
    }
  }
  if (cVar6 == '\0') {
    pvVar10 = operator_new(0x28);
    uStack_4 = 1;
    if (pvVar10 == (void *)0x0) {
      piVar9 = (int *)0x0;
    }
    else {
      uVar13 = 0;
      uVar7 = FUN_004e0d20(iVar3);
      piVar9 = (int *)FUN_005026b0(uVar7,uVar13);
    }
    uStack_4 = 0xffffffff;
  }
  else {
    piVar9 = (int *)FUN_004f35f0(iVar3);
  }
  if (piVar9 != (int *)0x0) {
    cVar6 = (**(code **)*piVar9)();
    if (cVar6 != '\0') {
      iVar8 = *piVar9;
      uVar11 = (**(code **)(iVar8 + 8))();
      (**(code **)(iVar8 + 0x10))(uVar4 % uVar11);
      if (piVar12 == (int *)0x0) {
        piVar12 = (int *)0x0;
      }
      FUN_004f1de0(piVar12);
      FUN_004f23d0(piVar9,uVar1,1);
      *(undefined1 *)(in_ECX + 0x15) = 0;
      goto LAB_004f14c6;
    }
    (**(code **)(*piVar9 + 0x18))(1);
  }
  FUN_004f1de0(0);
  if (piVar12 == (int *)0x0) {
    *(undefined1 *)(in_ECX + 0x15) = 1;
  }
  else {
    FUN_004f23d0(piVar12,uVar1,1);
    *(undefined1 *)(in_ECX + 0x15) = 0;
  }
LAB_004f14c6:
  if (*(char *)(in_ECX + 0x15) == '\0') {
    uVar7 = FUN_004f1a60();
    *(undefined4 *)(in_ECX + 0x34) = uVar7;
    uVar7 = (**(code **)(**(int **)(in_ECX + 8) + 0xc))();
    *(undefined4 *)(in_ECX + 0x28) = uVar7;
    uVar7 = thunk_FUN_0040208f();
    *(undefined4 *)(in_ECX + 0x30) = uVar7;
    uVar7 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
    *(undefined4 *)(in_ECX + 0x2c) = uVar7;
  }
  else if (iVar2 == -1) {
    *(int *)(in_ECX + 0x34) = iVar3;
    *(int *)(in_ECX + 0x30) = iVar3;
  }
  else {
    *(int *)(in_ECX + 0x34) = iVar2;
    *(int *)(in_ECX + 0x30) = iVar2;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x38));
  ExceptionList = pvStack_c;
  return;
}

