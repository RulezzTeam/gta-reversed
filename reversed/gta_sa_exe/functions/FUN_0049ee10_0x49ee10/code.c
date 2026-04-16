/*
 * Decompiled function
 * Entry address: 0x49ee10
 * Signature: undefined FUN_0049ee10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ab290 @ 0x4ab290 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_004aa440 @ 0x4aa440 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float * | float
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0049ee10(float *param_1,float *param_2,int param_3,undefined4 param_4)

{
  float *pfVar1;
  int iVar2;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_c;
  
  if (DAT_00b6f03c == 0) {
    pfVar1 = (float *)&DAT_00b6f02c;
  }
  else {
    pfVar1 = (float *)(DAT_00b6f03c + 0x30);
  }
  if (((pfVar1[1] - param_1[1]) * (pfVar1[1] - param_1[1]) +
       (pfVar1[2] - param_1[2]) * (pfVar1[2] - param_1[2]) +
       (*pfVar1 - *param_1) * (*pfVar1 - *param_1) <= 625.0) &&
     (FUN_004ab290(0x3f000000,0x3e800000,0,0x3f800000,0x3e99999a,0,0x3f800000), 0 < param_3)) {
    do {
      iVar2 = _rand();
      fStack_1c = (float)(iVar2 % 10000) * 0.0001 * 0.120000005 + 0.13;
      iVar2 = _rand();
      fStack_18 = (float)(iVar2 % 10000) * 0.0001 * 0.030000009 + 0.12;
      iVar2 = _rand();
      fStack_14 = (float)(iVar2 % 10000) * 0.0001 * 0.030000001 + 0.04;
      iVar2 = _rand();
      fStack_c = (float)(iVar2 % 10000) * 0.0001 * 0.3 + 0.7;
      fStack_28 = *param_2 * 4.0;
      fStack_24 = param_2[1] * 4.0;
      fStack_20 = param_2[2] * 4.0;
      iVar2 = _rand();
      fStack_28 = ((float)(iVar2 % 10000) * 0.0001 * 4.0 - _FUN_00858ca0) + fStack_28;
      iVar2 = _rand();
      fStack_24 = ((float)(iVar2 % 10000) * 0.0001 * 4.0 - _FUN_00858ca0) + fStack_24;
      iVar2 = _rand();
      fStack_20 = ((float)(iVar2 % 10000) * 0.0001 * 4.0 - _FUN_00858ca0) + fStack_20;
      FUN_004aa440(param_1,&fStack_28,0,&fStack_1c,0xbf800000,param_4,0x3f19999a,0);
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}

