/*
 * Decompiled function
 * Entry address: 0x7ba5b2
 * Signature: undefined FUN_007ba5b2(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007c381f @ 0x7c381f | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 */

void FUN_007ba5b2(float *param_1,float param_2,float param_3,float param_4)

{
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  fStack_30 = param_4 * 0.5;
  fStack_2c = param_3 * 0.5;
  fStack_28 = param_2 * 0.5;
  uStack_24 = 0;
  FUN_007c381f(&fStack_30,&fStack_30,&fStack_20);
  *param_1 = fStack_20 * fStack_18 * fStack_2c + fStack_30 * fStack_28 * fStack_1c;
  param_1[1] = fStack_20 * fStack_28 * fStack_1c + -(fStack_30 * fStack_18 * fStack_2c);
  param_1[2] = fStack_30 * fStack_18 * fStack_1c + -(fStack_20 * fStack_28 * fStack_2c);
  param_1[3] = fStack_20 * fStack_18 * fStack_1c + fStack_30 * fStack_28 * fStack_2c;
  return;
}

