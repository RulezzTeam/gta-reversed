/*
 * Decompiled function
 * Entry address: 0x42d0e0
 * Signature: undefined FUN_0042d0e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_00425f70 @ 0x425f70 | (global)
 * CALLEE: FUN_00425b30 @ 0x425b30 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_00411990 @ 0x411990 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: thunk_FUN_01569420 @ 0x423fc0 | (global)
 * TYPE: float10 | float10
 * TYPE: float * | float
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_0042d0e0(uint param_1,float *param_2,float *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  float *pfVar11;
  float10 fVar12;
  float fStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  float fStack_18;
  float fStack_14;
  undefined4 uStack_10;
  float fStack_c;
  float fStack_8;
  undefined4 uStack_4;
  
  uVar7 = (uint)param_2;
  iVar5 = *(int *)((int)param_2 + 0x14);
  fStack_20 = *(float *)(iVar5 + 0x14);
  fStack_24 = *(float *)(iVar5 + 0x10);
  fVar1 = SQRT(fStack_24 * fStack_24 + fStack_20 * fStack_20);
  if (fVar1 == 0.0) {
    fStack_24 = 1.0;
  }
  else {
    fVar1 = 1.0 / fVar1;
    fStack_24 = fVar1 * fStack_24;
    fStack_20 = fVar1 * fStack_20;
  }
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 == 0) {
    param_2 = (float *)(param_1 + 4);
  }
  else {
    param_2 = (float *)(iVar6 + 0x30);
  }
  pfVar11 = (float *)(iVar5 + 0x30);
  if (iVar5 == 0) {
    pfVar11 = (float *)(uVar7 + 4);
  }
  iVar8 = iVar6 + 0x30;
  if (iVar6 == 0) {
    iVar8 = param_1 + 4;
  }
  iVar9 = iVar5 + 0x30;
  if (iVar5 == 0) {
    iVar9 = uVar7 + 4;
  }
  if ((*param_2 - *pfVar11) * fStack_24 +
      (*(float *)(iVar8 + 4) - *(float *)(iVar9 + 4)) * fStack_20 < 0.0) {
    return;
  }
  fVar1 = *(float *)(param_1 + 0x44);
  uStack_1c = 0;
  fVar2 = *(float *)(param_1 + 0x48);
  fVar3 = fStack_24 * param_4;
  fVar4 = fStack_20 * param_4;
  if (iVar6 == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
  }
  iVar5 = *(int *)(param_1 + 0x14);
  if (iVar5 == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
  }
  fStack_14 = *(float *)(iVar5 + 0x14);
  fStack_18 = *(float *)(*(int *)(param_1 + 0x14) + 0x10);
  uStack_10 = 0;
  uStack_4 = 0;
  fStack_8 = SQRT(fStack_18 * fStack_18 + fStack_14 * fStack_14);
  if (fStack_8 == 0.0) {
    fStack_c = 1.0;
    fStack_8 = fStack_14;
  }
  else {
    fStack_8 = 1.0 / fStack_8;
    fStack_c = fStack_18 * fStack_8;
    fStack_8 = fStack_8 * fStack_14;
  }
  fVar3 = fVar1 * 60.0 - fVar3;
  fVar4 = fVar2 * 60.0 - fVar4;
  fVar12 = (float10)FUN_00425f70(param_1,uVar7,fVar3,fVar4,&fStack_24,&fStack_c);
  param_2 = (float *)(float)fVar12;
  fVar12 = (float10)FUN_00425b30(uVar7,param_1,-fVar3,-fVar4,&fStack_c,&fStack_24);
  if (fVar12 <= (float10)(float)param_2) {
    param_2 = (float *)(float)fVar12;
  }
  if ((float)param_2 < 0.0) {
    return;
  }
  if (1.5 <= (float)param_2) goto LAB_0042d3de;
  *(byte *)(uVar7 + 0x3db) = *(byte *)(uVar7 + 0x3db) | 1;
  *(uint *)(uVar7 + 0x420) = param_1;
  FUN_00571b70((uint *)(uVar7 + 0x420));
  if ((float)param_2 < 1.0 / param_4) {
    *param_3 = 0.0;
    goto LAB_0042d3de;
  }
  if ((1.0 / param_4) * 3.0 <= (float)param_2) {
    param_2 = (float *)(((float)param_2 - 0.2) * 0.7692308);
    if ((float)param_2 < 0.0) {
      param_2 = (float *)0x0;
    }
    fVar1 = (float)param_2 * param_4;
    if (*param_3 < fVar1) goto LAB_0042d3da;
  }
  else if (*param_3 < 1.0) {
LAB_0042d3da:
    fVar1 = *param_3;
  }
  else {
    fVar1 = 1.0;
  }
  *param_3 = fVar1;
LAB_0042d3de:
  if ((((0.0 <= (float)param_2) && ((float)param_2 < 0.5)) && ((*(byte *)(param_1 + 0x36) & 7) == 2)
      ) && ((15000 < (uint)(DAT_00b7cb84 - *(int *)(uVar7 + 0x3b0)) &&
            (15000 < (uint)(DAT_00b7cb84 - *(int *)(param_1 + 0x3b0)))))) {
    iVar5 = *(int *)(uVar7 + 0x14);
    iVar8 = FUN_00411990();
    iVar6 = *(int *)(uVar7 + 0x14);
    iVar9 = FUN_00411990();
    fVar1 = *(float *)(iVar9 + 0x14);
    fVar2 = *(float *)(iVar6 + 0x14);
    fVar3 = *(float *)(iVar8 + 0x10);
    fVar4 = *(float *)(iVar5 + 0x10);
    uVar10 = FUN_0056e0d0(0xffffffff,0);
    if ((param_1 != uVar10) && ((fVar3 * fVar4 + fVar1 * fVar2 < -0.5 && (uVar7 < param_1)))) {
      param_4 = param_4 * 0.2;
      if (param_4 < *param_3) {
        param_4 = *param_3;
      }
      *param_3 = param_4;
      if ((*(byte *)(uVar7 + 0x36) & 0xf8) == 0x10) {
        thunk_FUN_01569420(uVar7);
      }
      *(undefined1 *)(uVar7 + 0x3b9) = 2;
      *(int *)(uVar7 + 0x3bc) = DAT_00b7cb84 + 1000;
    }
  }
  return;
}

