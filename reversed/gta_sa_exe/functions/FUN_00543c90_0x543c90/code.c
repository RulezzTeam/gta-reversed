/*
 * Decompiled function
 * Entry address: 0x543c90
 * Signature: undefined FUN_00543c90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00542b50 @ 0x542b50 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

undefined4
FUN_00543c90(float param_1,float *param_2,undefined4 *param_3,float param_4,float param_5,
            float *param_6)

{
  float fVar1;
  int in_ECX;
  
  param_4 = 1.0 - param_4;
  if (param_4 < 0.0 == (param_4 == 0.0)) {
    fVar1 = DAT_00b7cb5c;
    if (3.0 <= DAT_00b7cb5c) {
      fVar1 = 3.0;
    }
    param_5 = param_4 * *(float *)(in_ECX + 0x8c) * param_1 * 0.016 * fVar1 * param_5;
    *param_6 = param_5;
    param_5 = -param_5;
    FUN_00542b50(param_5 * *param_2,param_5 * param_2[1],param_5 * param_2[2],*param_3,param_3[1],
                 param_3[2],1);
    return 1;
  }
  return 1;
}

