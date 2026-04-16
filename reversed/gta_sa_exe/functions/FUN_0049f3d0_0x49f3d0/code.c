/*
 * Decompiled function
 * Entry address: 0x49f3d0
 * Signature: undefined FUN_0049f3d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0055e670 @ 0x55e670 | (global)
 * CALLEE: thunk_FUN_0040742c @ 0x49f040 | (global)
 * CALLEE: FUN_004ab290 @ 0x4ab290 | (global)
 * CALLEE: FUN_004aa440 @ 0x4aa440 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0049ee10 @ 0x49ee10 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_0049f3d0(float *param_1,float *param_2,undefined4 param_3,int param_4,float *param_5)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  float *pfStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  float fStack_10;
  
  uStack_3c = param_3;
  uStack_40 = 0x49f3e6;
  pfVar2 = (float *)FUN_0055e670();
  if (DAT_00b6f03c == 0) {
    pfVar3 = (float *)&DAT_00b6f02c;
  }
  else {
    pfVar3 = (float *)(DAT_00b6f03c + 0x30);
  }
  if ((pfVar2 != (float *)0x0) &&
     ((pfVar3[1] - param_1[1]) * (pfVar3[1] - param_1[1]) +
      (*pfVar3 - *param_1) * (*pfVar3 - *param_1) +
      (pfVar3[2] - param_1[2]) * (pfVar3[2] - param_1[2]) <= 22500.0)) {
    if (pfVar2 == (float *)0x1) {
      uStack_3c = 0x3f800000;
      uStack_40 = 0x3ecccccd;
      fStack_28 = 0.0;
      fStack_24 = 0.0;
      fStack_20 = 0.0;
      pfStack_44 = pfVar2;
      thunk_FUN_0040742c(param_1,param_2,0x40400000,param_4,0,0,0);
      FUN_004ab290(0x3f800000,0x3f800000,0x3f800000,0x3e19999a,0x3ecccccd,0,0x3d99999a);
      iVar4 = 2;
      if (7 < param_4) {
        iVar4 = 1;
      }
      iStack_18 = 0;
      if (iVar4 != 0) {
        do {
          iVar1 = iStack_18;
          FUN_004aa440(param_1,param_2,(float)iStack_18 * 0.05,&pfStack_44,0xbf800000,uStack_14,
                       0x3f19999a,0);
          iStack_18 = iVar1 + 1;
        } while (iStack_18 < iVar4);
        return;
      }
    }
    else if ((pfVar2 == (float *)0x2) || (pfVar2 == (float *)0x4)) {
      uStack_3c = 0x3e99999a;
      uStack_40 = 0;
      pfStack_44 = (float *)0x3ecccccd;
      FUN_004ab290(0x3f4f5c29,0x3f2b851f,0x3f11eb85,0x3e19999a);
      if (pfVar2 == (float *)0x4) {
        uStack_14 = 0x3f19999a;
        iStack_18 = 0x3f19999a;
        uStack_1c = 0x3f19999a;
      }
      iVar4 = 4;
      if (7 < param_4) {
        iVar4 = 2;
        fStack_10 = fStack_10 + fStack_10;
      }
      param_4 = 0;
      if (iVar4 != 0) {
        do {
          fStack_28 = *param_2 * 0.3;
          uStack_3c = 0;
          uStack_40 = 0x3f19999a;
          pfStack_44 = param_5;
          fStack_24 = param_2[1] * 0.3;
          fStack_20 = param_2[2] * 0.3;
          FUN_004aa440(param_1,&fStack_28,(float)param_4 * 0.05,&uStack_1c,0xbf800000);
          param_4 = param_4 + 1;
        } while (param_4 < iVar4);
        return;
      }
    }
    else if (pfVar2 == (float *)0x3) {
      uStack_3c = 0x3f800000;
      uStack_40 = 0x49f55b;
      uStack_40 = FUN_00821b40();
      pfStack_44 = param_2;
      FUN_0049ee10(param_1);
      return;
    }
  }
  return;
}

