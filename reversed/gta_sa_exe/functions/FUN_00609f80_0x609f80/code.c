/*
 * Decompiled function
 * Entry address: 0x609f80
 * Signature: undefined FUN_00609f80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e3b60 @ 0x5e3b60 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * TYPE: float | float
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

undefined4 FUN_00609f80(float param_1,float param_2,float param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  
  uVar1 = *param_4;
  uVar2 = FUN_005e3b60(uVar1);
  iVar3 = FUN_00743c60(uVar1,uVar2);
  if ((*(uint *)(iVar3 + 0x18) >> 1 & 1) == 0) {
    iVar3 = *(int *)(in_ECX + 0x14);
    param_2 = param_2 - *(float *)(iVar3 + 0x34);
    param_1 = param_1 - *(float *)(iVar3 + 0x30);
    if (SQRT(param_2 * param_2 + param_1 * param_1) < *(float *)(iVar3 + 0x38) - param_3) {
      return 0;
    }
  }
  return 1;
}

