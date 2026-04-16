/*
 * Decompiled function
 * Entry address: 0x6749f0
 * Signature: undefined FUN_006749f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: thunk_FUN_01562470 @ 0x48df30 | (global)
 * CALLEE: FUN_0066ca40 @ 0x66ca40 | (global)
 * CALLEE: FUN_00668120 @ 0x668120 | (global)
 * CALLEE: FUN_0061a8b0 @ 0x61a8b0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

int FUN_006749f0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00845b1c;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar3 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if (iVar3 < 0x388) {
    if (iVar3 != 0x387) {
      if (iVar3 != 400) {
        ExceptionList = pvStack_c;
        return 0;
      }
      FUN_005effe0(0xce,0,0x3f800000,0,0,0);
      iVar3 = FUN_0061a5a0(0x20);
      uStack_4 = 1;
      if (iVar3 == 0) {
        ExceptionList = pvStack_c;
        return 0;
      }
      iVar3 = thunk_FUN_01562470();
      ExceptionList = pvStack_c;
      return iVar3;
    }
  }
  else if (iVar3 != 0x38b) {
    if (iVar3 != 0x398) {
      ExceptionList = pvStack_c;
      return 0;
    }
    if (*(int *)(in_ECX + 0x18) == 0) {
      iVar3 = FUN_0061a5a0(0x28);
      uStack_4 = 3;
      if (iVar3 == 0) {
        ExceptionList = pvStack_c;
        return 0;
      }
      iVar3 = FUN_00668120(4,in_ECX + 0xc,0x3f000000,0x40000000,0,0);
      ExceptionList = pvStack_c;
      return iVar3;
    }
    iVar3 = FUN_0061a5a0(0x58);
    uStack_4 = 2;
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_0066ca40(*(undefined4 *)(in_ECX + 0x18),50000,1000,0x3f000000,0x40000000,
                           0x40000000,1,1);
    }
    uVar1 = *(undefined4 *)(in_ECX + 0x10);
    uVar2 = *(undefined4 *)(in_ECX + 0x14);
    *(undefined4 *)(iVar3 + 0x44) = *(undefined4 *)(in_ECX + 0xc);
    *(undefined4 *)(iVar3 + 0x48) = uVar1;
    *(undefined4 *)(iVar3 + 0x4c) = uVar2;
    ExceptionList = pvStack_c;
    return iVar3;
  }
  iVar3 = FUN_0061a5a0(0x20);
  uStack_4 = 0;
  if (iVar3 == 0) {
    ExceptionList = pvStack_c;
    return 0;
  }
  iVar3 = FUN_0061a8b0(*(undefined4 *)(param_1 + 0x4d4),4,0x40800000,0);
  ExceptionList = pvStack_c;
  return iVar3;
}

