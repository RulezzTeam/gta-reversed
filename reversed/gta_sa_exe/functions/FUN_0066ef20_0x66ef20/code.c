/*
 * Decompiled function
 * Entry address: 0x66ef20
 * Signature: undefined FUN_0066ef20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f2f70 @ 0x5f2f70 | (global)
 * TYPE: float | float
 * TYPE: int | int
 */

bool FUN_0066ef20(int param_1,float *param_2,float *param_3,float param_4)

{
  int iVar1;
  int in_ECX;
  
  if (param_4 < SQRT((param_2[1] - param_3[1]) * (param_2[1] - param_3[1]) +
                     (*param_2 - *param_3) * (*param_2 - *param_3) +
                     (param_2[2] - param_3[2]) * (param_2[2] - param_3[2]))) {
    return false;
  }
  if ((*(uint *)(param_1 + 0x478) & 0x8000) != 0) {
    return true;
  }
  iVar1 = FUN_005f2f70(param_2,param_3,*(undefined4 *)(in_ECX + 0x24),4);
  return iVar1 == 4;
}

