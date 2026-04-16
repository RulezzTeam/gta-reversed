/*
 * Decompiled function
 * Entry address: 0x543d60
 * Signature: undefined FUN_00543d60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00542b50 @ 0x542b50 | (global)
 * TYPE: float | float
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

undefined4
FUN_00543d60(float param_1,float *param_2,undefined4 *param_3,float param_4,float param_5,
            float *param_6,float *param_7)

{
  float fVar1;
  int in_ECX;
  
  param_4 = 1.0 - param_4;
  if (param_4 < 0.0 == (param_4 == 0.0)) {
    if (0.0 < *param_2 * *param_6 + param_2[2] * param_6[2] + param_2[1] * param_6[1]) {
      *param_6 = *param_6 * -1.0;
      param_6[1] = param_6[1] * -1.0;
      param_6[2] = param_6[2] * -1.0;
    }
    fVar1 = DAT_00b7cb5c;
    if (3.0 <= DAT_00b7cb5c) {
      fVar1 = 3.0;
    }
    fVar1 = fVar1 * *(float *)(in_ECX + 0x8c) * param_4 * param_1 * param_5 * 0.016;
    *param_7 = fVar1;
    if ((*(byte *)(in_ECX + 0x40) & 1) != 0) {
      *param_7 = fVar1 * 0.75;
    }
    fVar1 = *param_7;
    FUN_00542b50(fVar1 * *param_6,fVar1 * param_6[1],fVar1 * param_6[2],*param_3,param_3[1],
                 param_3[2],1);
    return 1;
  }
  return 1;
}

