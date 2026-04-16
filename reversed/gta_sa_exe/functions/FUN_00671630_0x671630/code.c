/*
 * Decompiled function
 * Entry address: 0x671630
 * Signature: undefined FUN_00671630(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00669090 @ 0x669090 | (global)
 * CALLEE: FUN_00668fe0 @ 0x668fe0 | (global)
 * CALLEE: FUN_0066e150 @ 0x66e150 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00671630(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  
  iVar1 = (**(code **)(*(int *)in_ECX[2] + 0x10))();
  if (iVar1 != 0x516) {
    iVar1 = (**(code **)(*(int *)in_ECX[2] + 0x10))();
    if (iVar1 != 0x2c0) {
      iVar1 = (**(code **)(*(int *)in_ECX[2] + 0x10))();
      if (iVar1 == 200) {
        uVar2 = FUN_00669090(0x516,param_1);
        return uVar2;
      }
      iVar1 = (**(code **)(*(int *)in_ECX[2] + 0x10))();
      if (iVar1 == 0xcb) {
        uVar2 = FUN_00669090(0x516,param_1);
        return uVar2;
      }
      iVar1 = (**(code **)(*(int *)in_ECX[2] + 0x10))();
      if (((iVar1 == 900) && (in_ECX[9] + 1 == *(int *)in_ECX[8])) &&
         ((*(byte *)(in_ECX + 10) & 4) == 0)) {
        uVar2 = FUN_00669090(0x516,param_1);
        return uVar2;
      }
      in_ECX[9] = in_ECX[9] + 1;
      uVar2 = FUN_00668fe0();
      if ((*(byte *)(in_ECX + 10) & 8) != 0) {
        uVar2 = FUN_0066e150(param_1,uVar2);
      }
      uVar2 = FUN_00669090(uVar2,param_1);
      return uVar2;
    }
    if ((*(uint *)(param_1 + 0x46c) & 0x100) == 0) {
      uVar2 = (**(code **)(*in_ECX + 0x24))(param_1);
      return uVar2;
    }
  }
  return 0;
}

