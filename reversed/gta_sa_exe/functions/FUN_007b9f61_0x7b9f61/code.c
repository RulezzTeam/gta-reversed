/*
 * Decompiled function
 * Entry address: 0x7b9f61
 * Signature: undefined FUN_007b9f61(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0xa6, 4) | (global)
 * TYPE: float | float
 * TYPE: undefined1[16] | undefined1[16
 */

void FUN_007b9f61(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 auVar6 [16];
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3;
  if (fVar4 < 1.4210855e-14) {
    fVar4 = 0.0;
    *param_1 = 0.0;
    param_1[1] = 0.0;
    param_1[2] = 0.0;
  }
  else {
    auVar6 = rsqrtss(ZEXT416(0x28800000),ZEXT416((uint)fVar4));
    fVar5 = auVar6._0_4_;
    fVar4 = fVar5 * 0.5 * (3.0 - fVar4 * fVar5 * fVar5);
    *param_1 = fVar4 * fVar1;
    param_1[1] = fVar4 * fVar2;
    param_1[2] = fVar4 * fVar3;
    fVar4 = fVar4 * param_2[3];
  }
  param_1[3] = fVar4;
  return;
}

