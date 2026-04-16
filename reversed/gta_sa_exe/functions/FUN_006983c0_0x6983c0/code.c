/*
 * Decompiled function
 * Entry address: 0x6983c0
 * Signature: undefined FUN_006983c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: thunk_FUN_0040a427 @ 0x697b70 | (global)
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_006983c0(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if (iVar1 < 0x2c1) {
    if (iVar1 == 0x2c0) {
      uVar2 = thunk_FUN_0040a427(0x386,param_1);
      return uVar2;
    }
    if (iVar1 == 0xca) {
      if ((*(int *)(param_1 + 0x58c) != 0) && ((*(uint *)(param_1 + 0x46c) & 0x100) != 0)) {
        uVar2 = thunk_FUN_0040a427(0x2c0,param_1);
        return uVar2;
      }
      uVar2 = thunk_FUN_0040a427(0x386,param_1);
      return uVar2;
    }
    if (iVar1 == 0x19c) {
      FUN_005effe0(0x73,0,0x3f800000,0,0,0);
      uVar2 = thunk_FUN_0040a427(0x38f,param_1);
      return uVar2;
    }
    if (iVar1 == 0x19d) {
      uVar2 = thunk_FUN_0040a427(0x390,param_1);
      return uVar2;
    }
  }
  else if (iVar1 == 0x386) {
    if (*(char *)(*(int *)(param_1 + 0x59c) + 0x30) < '\0') {
      uVar2 = thunk_FUN_0040a427(0x19c,param_1);
      return uVar2;
    }
    FUN_005effe0(0x72,0,0x3f800000,0,0,0);
    uVar2 = thunk_FUN_0040a427(0x19d,param_1);
  }
  else {
    if (iVar1 == 0x38f) {
      uVar2 = thunk_FUN_0040a427(0x516,param_1);
      return uVar2;
    }
    if (iVar1 == 0x390) {
      uVar2 = thunk_FUN_0040a427(0x516,param_1);
      return uVar2;
    }
  }
  return uVar2;
}

