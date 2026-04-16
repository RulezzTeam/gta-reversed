/*
 * Decompiled function
 * Entry address: 0x49f045
 * Signature: undefined FUN_0049f045(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ab290 @ 0x4ab290 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_004aa440 @ 0x4aa440 | (global)
 * TYPE: float | float
 * TYPE: int | int
 */

void FUN_0049f045(float *param_1,float *param_2,float param_3,int param_4,float param_5,
                 float param_6,float param_7,undefined4 param_8,float param_9,float param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int in_EAX;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iStack_64;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_20;
  undefined1 auStack_1c [28];
  
  if (in_EAX == 0) {
    pfVar6 = (float *)&DAT_00b6f02c;
  }
  else {
    pfVar6 = (float *)(in_EAX + 0x30);
  }
  fVar4 = (*pfVar6 - *param_1) * (*pfVar6 - *param_1) +
          (pfVar6[1] - param_1[1]) * (pfVar6[1] - param_1[1]) +
          (pfVar6[2] - param_1[2]) * (pfVar6[2] - param_1[2]);
  if ((fVar4 <= 22500.0) && ((fVar4 <= 225.0 || (((byte)DAT_00b7cb4c & 1) == 0)))) {
    FUN_004ab290(0x3f800000,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0,param_10 * 0.8);
    param_5 = param_5 * DAT_00b7cb5c;
    iStack_64 = 0;
    param_6 = param_6 * DAT_00b7cb5c;
    param_7 = param_7 * DAT_00b7cb5c;
    if (0 < param_4) {
      fVar4 = -param_9;
      do {
        fVar1 = *param_2;
        fVar2 = param_2[1];
        fVar3 = param_2[2];
        fVar5 = 1.0 - (float)iStack_64 / (float)param_4;
        iVar7 = _rand();
        iVar8 = _rand();
        iVar9 = _rand();
        fStack_40 = ((param_9 - fVar4) * (float)iVar7 * 3.051851e-05 + fVar4 + fVar1) * param_3;
        fStack_3c = ((param_9 - fVar4) * (float)iVar8 * 3.051851e-05 + fVar4 + fVar2) * param_3;
        fStack_38 = ((float)iVar9 * 3.051851e-05 * (param_9 - fVar4) + fVar4 + fVar3) * param_3;
        fStack_20 = param_7 * fVar5;
        fStack_34 = *param_1 - param_5 * fVar5;
        fStack_30 = param_1[1] - param_6 * fVar5;
        fStack_2c = param_1[2] - fStack_20;
        FUN_004aa440(&fStack_34,&fStack_40,fVar5 * 0.05,auStack_1c,0xbf800000,0x3f99999a,0x3f19999a,
                     0);
        iStack_64 = iStack_64 + 1;
      } while (iStack_64 < param_4);
      return;
    }
  }
  return;
}

