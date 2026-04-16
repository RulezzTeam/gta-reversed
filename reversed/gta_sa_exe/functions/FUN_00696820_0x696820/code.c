/*
 * Decompiled function
 * Entry address: 0x696820
 * Signature: undefined FUN_00696820(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: thunk_FUN_00401913 @ 0x6962a0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_00696820(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  
  iVar1 = *(int *)(in_ECX[4] + 0x534);
  iVar2 = (**(code **)(*(int *)in_ECX[2] + 0x10))();
  if (iVar2 < 0x2c1) {
    if (iVar2 != 0x2c0) {
      if (iVar2 == 0xca) {
        uVar3 = thunk_FUN_00401913(0xca,param_1);
        return uVar3;
      }
      if (iVar2 != 0xcb) {
        if (iVar2 != 700) {
          return 0;
        }
        uVar3 = (**(code **)(*in_ECX + 0x24))(param_1);
        return uVar3;
      }
    }
  }
  else if (iVar2 != 0x2c5) {
    if (iVar2 != 0x38b) {
      return 0;
    }
    if ((iVar1 == 1) || (iVar1 == 0)) {
      uVar3 = thunk_FUN_00401913(0xcb,param_1);
      return uVar3;
    }
  }
  uVar3 = thunk_FUN_00401913(0x38b,param_1);
  return uVar3;
}

