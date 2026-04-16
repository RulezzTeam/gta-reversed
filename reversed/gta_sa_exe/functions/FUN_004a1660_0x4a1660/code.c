/*
 * Decompiled function
 * Entry address: 0x4a1660
 * Signature: undefined FUN_004a1660(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ed9b0 @ 0x7ed9b0 | (global)
 * CALLEE: FUN_004a9440 @ 0x4a9440 | (global)
 * CALLEE: FUN_007f18a0 @ 0x7f18a0 | (global)
 * CALLEE: FUN_007eddf0 @ 0x7eddf0 | (global)
 * CALLEE: FUN_004a9460 @ 0x4a9460 | (global)
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 */

void FUN_004a1660(undefined4 param_1,undefined4 param_2,float *param_3)

{
  float *pfVar1;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  fStack_18 = param_3[1] * 0.7071 - param_3[2] * 0.5657;
  fStack_14 = param_3[2] * 0.4243 - *param_3 * 0.7071;
  fStack_10 = *param_3 * 0.5657 - param_3[1] * 0.4243;
  FUN_007ed9b0(&fStack_18,&fStack_18);
  fStack_c = fStack_10 * param_3[1] - fStack_14 * param_3[2];
  fStack_8 = fStack_18 * param_3[2] - fStack_10 * *param_3;
  fStack_4 = fStack_14 * *param_3 - fStack_18 * param_3[1];
  pfVar1 = (float *)FUN_004a9440();
  *pfVar1 = fStack_18;
  pfVar1[1] = fStack_14;
  pfVar1[2] = fStack_10;
  pfVar1[4] = *param_3;
  pfVar1[5] = param_3[1];
  pfVar1[6] = param_3[2];
  pfVar1[9] = fStack_8;
  pfVar1[8] = fStack_c;
  pfVar1[10] = fStack_4;
  pfVar1[0xc] = 0.0;
  pfVar1[0xd] = 0.0;
  pfVar1[0xe] = 0.0;
  FUN_007f18a0(pfVar1);
  FUN_007eddf0(param_1,param_2,1,pfVar1);
  FUN_004a9460(pfVar1);
  return;
}

