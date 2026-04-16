/*
 * Decompiled function
 * Entry address: 0x62e270
 * Signature: undefined FUN_0062e270(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00629080 @ 0x629080 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0062e270(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (*(int *)(in_ECX + 0xc) == 0) {
    return 0;
  }
  iVar2 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if (iVar2 < 0x38c) {
    if (iVar2 == 0x38b) {
      if (((((*(uint *)(*(int *)(in_ECX + 0xc) + 0x46c) & 0x100) != 0) &&
           (*(int *)(*(int *)(in_ECX + 0xc) + 0x58c) != 0)) &&
          (piVar1 = (int *)(*(char *)(param_1 + 0x718) * 0x1c + 0x5a0 + param_1),
          piVar1 != (int *)0x0)) && (*piVar1 != 0)) {
        uVar3 = FUN_00629080(0x3eb,param_1);
        return uVar3;
      }
      uVar3 = FUN_00629080(1000,param_1);
      return uVar3;
    }
    if (iVar2 == 0x12e) {
      uVar3 = FUN_00629080(0x38b,param_1);
      return uVar3;
    }
    if (iVar2 == 0x2bd) {
      if (*(int *)(param_1 + 0x58c) != 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x58c) + 0x3ba) = 1;
        *(undefined1 *)(*(int *)(param_1 + 0x58c) + 0x3d0) = 10;
      }
      uVar3 = FUN_00629080(0x516,param_1);
      return uVar3;
    }
    if (iVar2 == 0x2c0) {
      if ((*(uint *)(param_1 + 0x46c) & 0x100) == 0) {
        uVar3 = FUN_00629080(0x398,param_1);
        return uVar3;
      }
      uVar3 = FUN_00629080(0x516,param_1);
      return uVar3;
    }
  }
  else if (iVar2 == 0x398) {
    uVar3 = FUN_00629080(0x12e,param_1);
  }
  else {
    if (iVar2 == 1000) {
      uVar3 = FUN_00629080(0x516,param_1);
      return uVar3;
    }
    if (iVar2 == 0x3eb) {
      uVar3 = FUN_00629080(0x516,param_1);
      return uVar3;
    }
  }
  return uVar3;
}

