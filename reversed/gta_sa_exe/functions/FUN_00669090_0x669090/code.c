/*
 * Decompiled function
 * Entry address: 0x669090
 * Signature: undefined FUN_00669090(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0063b8c0 @ 0x63b8c0 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * CALLEE: thunk_FUN_0156ae30 @ 0x463540 | (global)
 * CALLEE: FUN_00667cd0 @ 0x667cd0 | (global)
 * CALLEE: FUN_0065ef30 @ 0x65ef30 | (global)
 * CALLEE: FUN_0065eeb0 @ 0x65eeb0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00654720 @ 0x654720 | (global)
 * CALLEE: FUN_00668120 @ 0x668120 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: float10 | float10
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

int FUN_00669090(int param_1,int param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  bool bVar5;
  float10 fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00844fd2;
  pvStack_c = ExceptionList;
  if (param_1 < 0x385) {
    if (param_1 == 900) {
      ExceptionList = &pvStack_c;
      iVar3 = FUN_0061a5a0(0x30);
      uStack_4 = 1;
      if (iVar3 == 0) {
        ExceptionList = pvStack_c;
        return 0;
      }
      iVar3 = FUN_00667cd0(*(undefined4 *)(in_ECX + 0x14),
                           *(int *)(in_ECX + 0x20) + 4 + *(int *)(in_ECX + 0x24) * 0xc,0x3f000000,0,
                           *(byte *)(in_ECX + 0x28) & 1);
      ExceptionList = pvStack_c;
      return iVar3;
    }
    if (param_1 == 200) {
      ExceptionList = &pvStack_c;
      iVar3 = FUN_0061a5a0(8);
      uStack_4 = 4;
      if (iVar3 == 0) {
        ExceptionList = pvStack_c;
        return 0;
      }
      iVar3 = thunk_FUN_0156ae30();
      ExceptionList = pvStack_c;
      return iVar3;
    }
    if (param_1 == 0xcb) {
      ExceptionList = &pvStack_c;
      iVar3 = FUN_0061a5a0(0x20);
      uStack_4 = 5;
      if (iVar3 == 0) {
        ExceptionList = pvStack_c;
        return 0;
      }
      iVar3 = FUN_0062f310(20000,0,0,0x41000000);
      ExceptionList = pvStack_c;
      return iVar3;
    }
    if (param_1 == 0x2c0) {
      ExceptionList = &pvStack_c;
      iVar3 = FUN_0061a5a0(0x34);
      uStack_4 = 0;
      if (iVar3 == 0) {
        ExceptionList = pvStack_c;
        return 0;
      }
      iVar3 = FUN_0063b8c0(*(undefined4 *)(param_2 + 0x58c),0,0,1,0);
      ExceptionList = pvStack_c;
      return iVar3;
    }
    return 0;
  }
  if (param_1 != 0x387) {
    if (param_1 != 0x39e) {
      if (param_1 == 0x516) {
        return 0;
      }
      return 0;
    }
    ExceptionList = &pvStack_c;
    iVar3 = FUN_0061a5a0(0x24);
    uStack_4 = 2;
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      uVar11 = 0;
      uVar10 = 0x3f000000;
      puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x20) + 4 + *(int *)(in_ECX + 0x24) * 0xc);
      uVar7 = *puVar1;
      uVar8 = puVar1[1];
      uVar9 = puVar1[2];
      fVar6 = (float10)FUN_0065ef30(*(undefined4 *)(in_ECX + 0x14),uVar7,uVar8,uVar9,0x3f000000,0);
      iVar3 = FUN_0065eeb0((float)fVar6,uVar7,uVar8,uVar9,uVar10,uVar11);
    }
    uStack_4 = 0xffffffff;
    if ((*(byte *)(in_ECX + 0x28) & 0x20) == 0) {
      ExceptionList = pvStack_c;
      return iVar3;
    }
    if (*(int **)(in_ECX + 8) == (int *)0x0) {
      ExceptionList = pvStack_c;
      return iVar3;
    }
    iVar4 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
    if (iVar4 == 900) {
      *(byte *)(iVar3 + 0x1c) =
           *(byte *)(iVar3 + 0x1c) ^
           (*(byte *)(*(int *)(in_ECX + 8) + 0x1c) ^ *(byte *)(iVar3 + 0x1c)) & 0xf;
      ExceptionList = pvStack_c;
      return iVar3;
    }
    ExceptionList = pvStack_c;
    return iVar3;
  }
  iVar3 = *(int *)(in_ECX + 0xc);
  param_1 = *(undefined4 *)(in_ECX + 0x1c);
  if (iVar3 == 1) {
    bVar5 = *(int *)(in_ECX + 0x10) == 0;
LAB_006692a6:
    if (!bVar5) goto LAB_006692b0;
  }
  else if (iVar3 != 2) {
    bVar5 = iVar3 == 3;
    goto LAB_006692a6;
  }
  param_1 = 0;
LAB_006692b0:
  param_2 = 0;
  ExceptionList = &pvStack_c;
  if (((*(int **)(in_ECX + 4) != (int *)0x0) &&
      (ExceptionList = &pvStack_c, iVar3 = (**(code **)(**(int **)(in_ECX + 4) + 0x10))(),
      iVar3 == 0x1fc)) && (cVar2 = FUN_00654720(), cVar2 != '\0')) {
    param_2 = 1;
  }
  iVar3 = FUN_0061a5a0(0x28);
  uStack_4 = 3;
  if (iVar3 == 0) {
    ExceptionList = pvStack_c;
    return 0;
  }
  iVar3 = FUN_00668120(*(undefined4 *)(in_ECX + 0x14),
                       *(int *)(in_ECX + 0x20) + 4 + *(int *)(in_ECX + 0x24) * 0xc,
                       *(undefined4 *)(in_ECX + 0x18),param_1,0,param_2);
  ExceptionList = pvStack_c;
  return iVar3;
}

