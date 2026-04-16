/*
 * Decompiled function
 * Entry address: 0x6cd090
 * Signature: undefined FUN_006cd090(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * CALLEE: thunk_FUN_00408258 @ 0x563470 | (global)
 * CALLEE: FUN_0040fd10 @ 0x40fd10 | (global)
 * CALLEE: FUN_0056a490 @ 0x56a490 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0041a820 @ 0x41a820 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: uint | uint
 */

void FUN_006cd090(float *param_1,float *param_2,float *param_3,float *param_4,char param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  float *pfVar6;
  uint uVar7;
  undefined4 uVar8;
  float10 fVar9;
  int iStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_4c;
  undefined1 auStack_48 [12];
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [20];
  undefined1 auStack_1c [28];
  
  iStack_80 = 0;
  if (param_5 == '\0') {
    fStack_7c = 140.0;
    fStack_78 = 25.0;
  }
  else {
    fStack_7c = 340.0;
    fStack_78 = 200.0;
  }
  for (; iStack_80 < 500; iStack_80 = iStack_80 + 10) {
    iVar5 = _rand();
    fVar1 = (float)(iVar5 % 0x168) * 0.017453292;
    pfVar6 = (float *)FUN_0056e010(auStack_48,0xffffffff);
    *param_1 = *pfVar6;
    param_1[1] = pfVar6[1];
    param_1[2] = pfVar6[2];
    uVar7 = _rand();
    *param_4 = (float)(uVar7 & 0xf) + (float)iStack_80 + fStack_78;
    fVar9 = (float10)fcos((float10)fVar1);
    *param_1 = (float)(fVar9 * (float10)fStack_7c + (float10)*param_1);
    fVar9 = (float10)fsin((float10)fVar1);
    param_1[1] = (float)(fVar9 * (float10)fStack_7c + (float10)param_1[1]);
    param_1[2] = param_1[2] + *param_4;
    pfVar6 = (float *)FUN_0056e010(auStack_3c,0xffffffff);
    *param_2 = *pfVar6;
    param_2[1] = pfVar6[1];
    param_2[2] = pfVar6[2];
    uVar7 = _rand();
    fVar3 = (float)(uVar7 & 0x1f) + 20.0;
    fVar1 = DAT_00b6f9b0 * fVar3;
    fVar2 = DAT_00b6f9b4 * fVar3;
    fVar3 = DAT_00b6f9ac * fVar3 + *param_2;
    *param_2 = fVar3;
    fVar1 = fVar1 + param_2[1];
    param_2[1] = fVar1;
    fVar2 = fVar2 + param_2[2];
    param_2[2] = fVar2;
    param_2[2] = fVar2 + *param_4;
    fVar9 = (float10)FUN_0053cc70(fVar3 - *param_1,fVar1 - param_1[1]);
    *param_3 = (float)fVar9;
    fStack_4c = param_2[2] - param_1[2];
    fStack_60 = (*param_2 - *param_1) + *param_2;
    fStack_5c = (param_2[1] - param_1[1]) + param_2[1];
    fStack_58 = fStack_4c + param_2[2];
    if (DAT_00b7cd78 == -1) {
      thunk_FUN_00408258();
      DAT_00b7cd78 = 1;
    }
    else {
      DAT_00b7cd78 = DAT_00b7cd78 + 1;
    }
    FUN_0040fd10(0x41700000,param_1,0,0,0xff);
    cVar4 = FUN_0056a490(param_1,&fStack_60,1,0,0,0,0,0,0);
    if (cVar4 != '\0') {
      uVar8 = FUN_00821b40(auStack_1c,auStack_30,auStack_30,auStack_30);
      uVar8 = FUN_00821b40(uVar8);
      cVar4 = FUN_0041a820(uVar8);
      if (cVar4 == '\0') break;
    }
  }
  *param_4 = *param_4 + 20.0;
  param_2[2] = param_2[2] + 20.0;
  return;
}

