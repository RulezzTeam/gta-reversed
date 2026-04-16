/*
 * Decompiled function
 * Entry address: 0x72a820
 * Signature: undefined FUN_0072a820(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ab290 @ 0x4ab290 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_004aa440 @ 0x4aa440 | (global)
 * TYPE: float | float
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0072a820(void)

{
  float *pfVar1;
  int iVar2;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  undefined1 auStack_1c [28];
  
  FUN_004ab290(0x3f2b851f,0x3f266666,0x3f0ccccd,0x3e800000,0x3f800000,0,0x3e4ccccd);
  if (DAT_00b6f03c == 0) {
    pfVar1 = (float *)&DAT_00b6f02c;
  }
  else {
    pfVar1 = (float *)(DAT_00b6f03c + 0x30);
  }
  fStack_38 = pfVar1[2];
  fStack_40 = DAT_00b6f9ac * 10.0 + *pfVar1;
  fStack_3c = DAT_00b6f9b0 * 10.0 + pfVar1[1];
  fStack_34 = fStack_40;
  fStack_30 = fStack_3c;
  iVar2 = _rand();
  fStack_40 = ((float)iVar2 * 3.051851e-05 * 40.0 + fStack_40) - 20.0;
  iVar2 = _rand();
  fStack_3c = ((float)iVar2 * 3.051851e-05 * 40.0 + fStack_3c) - 20.0;
  iVar2 = _rand();
  fStack_38 = ((float)iVar2 * 3.051851e-05 * 7.0 + fStack_38) - _FUN_00858ca0;
  fStack_34 = DAT_00c813e0 * 25.0;
  fStack_30 = DAT_00c813e4 * 25.0;
  fStack_2c = DAT_00c813e8 * 25.0;
  fStack_28 = fStack_34;
  fStack_24 = fStack_30;
  fStack_20 = fStack_2c;
  FUN_004aa440(&fStack_40,&fStack_28,0,auStack_1c,0xbf800000,0x3f99999a,0x3f19999a,0);
  return;
}

