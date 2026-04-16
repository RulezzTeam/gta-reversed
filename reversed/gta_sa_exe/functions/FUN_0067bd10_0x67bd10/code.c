/*
 * Decompiled function
 * Entry address: 0x67bd10
 * Signature: undefined FUN_0067bd10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0067ba80 @ 0x67ba80 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0067bd10(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if (iVar1 < 0xd4) {
    if (iVar1 == 0xd3) {
      if (*(short *)(*(int *)(param_1 + 0x47c) + 0x272) == 0) {
        if (*(int *)(param_1 + 0x480) == 0) {
          uVar2 = FUN_0067ba80(0x38c,param_1);
          return uVar2;
        }
LAB_0067bd59:
        uVar2 = FUN_0067ba80(0x516,param_1);
        return uVar2;
      }
    }
    else if (iVar1 == 0xcb) {
      if (*(short *)(*(int *)(param_1 + 0x47c) + 0x272) == 0) goto LAB_0067bd7f;
      if (*(int *)(param_1 + 0x480) == 0) {
        uVar2 = FUN_0067ba80(0xd3,param_1);
        return uVar2;
      }
    }
    else {
      if (iVar1 != 0xd0) {
        return 0;
      }
      if (*(short *)(*(int *)(param_1 + 0x47c) + 0x272) == 0) goto LAB_0067bd59;
    }
  }
  else {
    if (iVar1 != 0x38c) {
      return 0;
    }
    if (*(short *)(*(int *)(param_1 + 0x47c) + 0x272) == 0) {
LAB_0067bd7f:
      uVar2 = FUN_0067ba80(0x516,param_1);
      return uVar2;
    }
  }
  uVar2 = FUN_0067ba80(0xcb,param_1);
  return uVar2;
}

