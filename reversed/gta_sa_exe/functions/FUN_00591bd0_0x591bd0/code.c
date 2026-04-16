/*
 * Decompiled function
 * Entry address: 0x591bd0
 * Signature: undefined FUN_00591bd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007edd90 @ 0x7edd90 | (global)
 * TYPE: float | float
 * TYPE: int | int
 */

void FUN_00591bd0(float param_1,float param_2,float *param_3)

{
  int in_ECX;
  
  *param_3 = (float)(int)-(uint)*(byte *)(*(int *)(in_ECX + 0x14) + 2) * 0.5 + param_1 + 0.5;
  param_3[1] = (float)(int)-(uint)*(byte *)(*(int *)(in_ECX + 0x14) + 3) * 0.5 + param_2 + 0.5;
  param_3[2] = (float)(int)-(uint)*(byte *)(*(int *)(in_ECX + 0x14) + 4) * 0.5;
  FUN_007edd90(param_3,param_3,1,in_ECX + 0x18);
  return;
}

