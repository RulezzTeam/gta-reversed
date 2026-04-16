/*
 * Decompiled function
 * Entry address: 0x5f1e70
 * Signature: undefined FUN_005f1e70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_005f1500 @ 0x5f1500 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 */

float FUN_005f1e70(undefined4 param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  fVar1 = *param_2 * -1.0;
  fVar2 = param_2[1] * -1.0;
  fVar3 = param_2[2] * -1.0;
  FUN_0059c910();
  FUN_005f1500(param_1,&fStack_30);
  fVar5 = fStack_30 * fVar1 + fStack_2c * fVar2 + fStack_28 * fVar3;
  fVar4 = -1.0;
  fVar6 = fVar5;
  if (-1.0 <= fVar5) {
    fVar6 = 0.0;
    fVar4 = fVar5;
  }
  fVar5 = fStack_24 * fVar1 + fStack_20 * fVar2 + fStack_1c * fVar3;
  if (fVar4 <= fVar5) {
    fVar6 = 1.4013e-45;
    fVar4 = fVar5;
  }
  fVar5 = fStack_18 * fVar1 + fStack_14 * fVar2 + fStack_10 * fVar3;
  if (fVar4 <= fVar5) {
    fVar6 = 2.8026e-45;
    fVar4 = fVar5;
  }
  fVar5 = 4.2039e-45;
  if (fStack_c * fVar1 + fStack_8 * fVar2 + fStack_4 * fVar3 < fVar4) {
    fVar5 = fVar6;
  }
  return fVar5;
}

