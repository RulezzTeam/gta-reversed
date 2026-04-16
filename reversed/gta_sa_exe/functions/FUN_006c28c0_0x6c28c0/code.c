/*
 * Decompiled function
 * Entry address: 0x6c28c0
 * Signature: undefined FUN_006c28c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_006eb690 @ 0x6eb690 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float * | float
 */

void FUN_006c28c0(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  float fVar1;
  float *in_ECX;
  float *pfVar2;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  *param_3 = 1;
  FUN_0059c790(&fStack_c,in_ECX + 3,param_2);
  fStack_c = fStack_c + *in_ECX;
  fStack_8 = fStack_8 + in_ECX[1];
  pfVar2 = (float *)(param_2 + 8);
  FUN_006eb690(fStack_c,fStack_8,in_ECX[2],pfVar2,1,param_4);
  fVar1 = *pfVar2 - (fStack_4 + *(float *)(param_1 + 8));
  *pfVar2 = fVar1;
  if (in_ECX[0x1e] < fVar1) {
    *pfVar2 = in_ECX[0x1e];
    *param_3 = 2;
    return;
  }
  if (fVar1 < in_ECX[0x21]) {
    *pfVar2 = in_ECX[0x21];
    *param_3 = 0;
  }
  return;
}

