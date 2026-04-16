/*
 * Decompiled function
 * Entry address: 0x6e5280
 * Signature: undefined FUN_006e5280(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 */

void FUN_006e5280(float *param_1,float param_2,float param_3,float param_4,undefined4 param_5,
                 float param_6,float param_7,float param_8,undefined4 param_9,float param_10)

{
  float fVar1;
  
  fVar1 = 1.0 - param_10;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined1 *)((int)param_1 + 0xd) = 0;
  *param_1 = param_6 * param_10 + param_2 * fVar1;
  param_1[1] = param_7 * param_10 + param_3 * fVar1;
  param_1[2] = param_8 * param_10 + fVar1 * param_4;
  return;
}

