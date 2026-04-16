/*
 * Decompiled function
 * Entry address: 0x65b090
 * Signature: undefined FUN_0065b090(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0065a240 @ 0x65a240 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0065b090(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  
  iVar1 = (**(code **)(*(int *)in_ECX[2] + 0x10))();
  if (0x2c6 < iVar1) {
    if (iVar1 != 0x2c7) {
      return 0;
    }
    uVar2 = FUN_0065a240(0x516,param_1);
    return uVar2;
  }
  if (iVar1 == 0x2c6) {
    if ((*(uint *)(param_1 + 0x46c) & 0x100) != 0) {
      uVar2 = FUN_0065a240(0x6d,param_1);
      return uVar2;
    }
  }
  else {
    if (iVar1 != 0x6d) {
      if (iVar1 != 0x2c5) {
        return 0;
      }
      uVar2 = FUN_0065a240(0x516,param_1);
      return uVar2;
    }
    if ((*(uint *)(param_1 + 0x46c) & 0x100) != 0) {
      uVar2 = (**(code **)(*in_ECX + 0x24))();
      return uVar2;
    }
  }
  uVar2 = FUN_0065a240(0x516,param_1);
  return uVar2;
}

