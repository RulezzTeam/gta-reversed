/*
 * Decompiled function
 * Entry address: 0x5f1500
 * Signature: undefined FUN_005f1500(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: float10 | float10
 */

void FUN_005f1500(int param_1,float *param_2)

{
  float *pfVar1;
  float10 fVar2;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  pfVar1 = *(float **)(param_1 + 0x14);
  if (pfVar1 == (float *)0x0) {
    fStack_10 = 0.0;
    fVar2 = (float10)fsin((float10)*(float *)(param_1 + 0x10));
    fStack_18 = (float)-fVar2;
    fVar2 = (float10)fcos((float10)*(float *)(param_1 + 0x10));
    fStack_14 = (float)fVar2;
    fStack_4 = 0.0;
    fVar2 = (float10)fcos((float10)*(float *)(param_1 + 0x10));
    fStack_c = (float)fVar2;
    fVar2 = (float10)fsin((float10)*(float *)(param_1 + 0x10));
    fStack_8 = (float)fVar2;
  }
  else {
    fStack_18 = pfVar1[4];
    fStack_14 = pfVar1[5];
    fStack_10 = pfVar1[6];
    fStack_c = *pfVar1;
    fStack_8 = pfVar1[1];
    fStack_4 = pfVar1[2];
  }
  *param_2 = fStack_18;
  param_2[1] = fStack_14;
  param_2[2] = fStack_10;
  param_2[3] = fStack_c * -1.0;
  param_2[4] = fStack_8 * -1.0;
  param_2[5] = fStack_4 * -1.0;
  param_2[6] = fStack_18 * -1.0;
  param_2[7] = fStack_14 * -1.0;
  param_2[8] = fStack_10 * -1.0;
  param_2[9] = fStack_c;
  param_2[10] = fStack_8;
  param_2[0xb] = fStack_4;
  return;
}

