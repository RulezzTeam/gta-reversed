/*
 * Decompiled function
 * Entry address: 0x516010
 * Signature: undefined FUN_00516010(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_005696c0 @ 0x5696c0 | (global)
 * TYPE: float * | float
 * TYPE: float10 | float10
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00516010(uint param_1,float param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float10 extraout_ST0;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [8];
  float fStack_4;
  
  pfVar4 = param_3;
  if ((param_1 != 0) && (param_2 != 0.0)) {
    if (*(int *)((int)param_2 + 0x14) == 0) {
      pfVar5 = (float *)((int)param_2 + 4);
    }
    else {
      pfVar5 = (float *)(*(int *)((int)param_2 + 0x14) + 0x30);
    }
    fStack_18 = *pfVar5;
    fStack_14 = pfVar5[1];
    fStack_10 = pfVar5[2];
    fStack_24 = *param_3 - fStack_18;
    fStack_1c = 0.0;
    fStack_20 = param_3[1] - fStack_14;
    FUN_0059c910();
    pfVar5 = param_4;
    fVar3 = fStack_20 * _DAT_008cc7f0;
    fStack_4 = _DAT_008cc7f0 * fStack_1c;
    fStack_18 = 0.0;
    fVar1 = pfVar4[1];
    fVar2 = pfVar4[2];
    *param_4 = _DAT_008cc7f0 * fStack_24 + *pfVar4;
    param_4[1] = fVar3 + fVar1;
    param_4[2] = fStack_4 + fVar2;
    fStack_14 = 0.0;
    fStack_10 = 1.0;
    pfVar6 = (float *)FUN_0059c730(auStack_c,&fStack_24,&fStack_18);
    fVar1 = _DAT_008cc7f4 * pfVar6[1];
    fStack_4 = _DAT_008cc7f4 * pfVar6[2];
    param_1 = param_1 & 0xffffff00;
    param_4 = (float *)(_DAT_008cc7f4 * *pfVar6 + *pfVar5);
    *pfVar5 = (float)param_4;
    param_3 = (float *)(fVar1 + pfVar5[1]);
    pfVar5[1] = (float)param_3;
    pfVar5[2] = fStack_4 + pfVar5[2];
    param_2 = pfVar4[2] + 5.0;
    pfVar5[2] = param_2;
    FUN_005696c0(param_4,param_3,param_2,&param_1,0);
    if ((char)param_1 != '\0') {
      pfVar5[2] = (float)((float10)_DAT_008cc7f8 + extraout_ST0);
    }
    return 1;
  }
  return 0;
}

