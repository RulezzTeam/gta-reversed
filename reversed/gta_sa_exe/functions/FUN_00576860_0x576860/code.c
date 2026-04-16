/*
 * Decompiled function
 * Entry address: 0x576860
 * Signature: undefined FUN_00576860(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_00409737 @ 0x727b60 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_00576860(float param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
            int param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iStack_3c;
  int iStack_34;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  fVar1 = (float)param_7;
  uVar9 = 0;
  iStack_3c = 0;
  iStack_34 = 0x10;
  do {
    fVar4 = (float)iStack_3c;
    fVar2 = param_5 * fVar4 * 0.0625 + param_1;
    fVar3 = (fVar4 * param_4 + (float)iStack_34 * param_3) * 0.0625;
    if (param_6 <= fVar4 * 0.0625 + 0.03125) {
      piVar7 = (int *)FUN_007170c0(0x4a,0x5a,0x6b,0xff);
      param_7 = *piVar7;
    }
    else {
      piVar7 = (int *)FUN_007170c0(0xac,0xcb,0xf1,0xff);
      param_7 = *piVar7;
      uVar9 = FUN_00821b40();
    }
    fVar4 = param_4;
    if (param_4 < param_3) {
      fVar4 = param_3;
    }
    fVar5 = _FUN_00858ca0;
    if (DAT_00c17048 != 0x1c0) {
      fVar5 = (float)DAT_00c17048 * 0.004464286;
    }
    fVar6 = _FUN_00858ca0;
    if (DAT_00c17044 != 0x280) {
      fVar6 = (float)DAT_00c17044 * 0.003125;
    }
    fStack_14 = _FUN_00858ca0;
    if (DAT_00c17048 != 0x1c0) {
      fStack_14 = (float)DAT_00c17048 * 0.004464286;
    }
    fStack_20 = _FUN_00858ca0;
    if (DAT_00c17044 != 0x280) {
      fStack_20 = (float)DAT_00c17044 * 0.003125;
    }
    fStack_20 = fStack_20 + fVar2;
    fStack_14 = ((fVar4 + param_2) - fVar3) + fStack_14;
    fStack_18 = fVar1 + fVar6 + fVar2;
    fStack_1c = fVar4 + fVar5 + param_2;
    uVar8 = FUN_007170c0(0,0,0,200);
    thunk_FUN_00409737(&fStack_20,uVar8);
    fStack_c = param_4;
    if (param_4 < param_3) {
      fStack_c = param_3;
    }
    fStack_4 = (fStack_c + param_2) - fVar3;
    fStack_8 = fVar1 + fVar2;
    fStack_c = fStack_c + param_2;
    fStack_10 = fVar2;
    thunk_FUN_00409737(&fStack_10,&param_7);
    iStack_3c = iStack_3c + 1;
    iStack_34 = iStack_34 + -1;
  } while (0 < iStack_34);
  return uVar9;
}

