/*
 * Decompiled function
 * Entry address: 0x7039c0
 * Signature: undefined FUN_007039c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ee180 @ 0x7ee180 | (global)
 * CALLEE: thunk_FUN_00745210 @ 0x619450 | (global)
 * CALLEE: thunk_FUN_00409aaa @ 0x700cc0 | (global)
 * CALLEE: FUN_00700d70 @ 0x700d70 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_00734e90 @ 0x734e90 | (global)
 * CALLEE: FUN_00700e00 @ 0x700e00 | (global)
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: float10 | float10
 */

void FUN_007039c0(uint param_1,float param_2,undefined4 param_3,undefined4 param_4,float param_5,
                 float param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  float10 fVar9;
  float10 fVar10;
  float10 extraout_ST0;
  int iStack_14;
  int iStack_10;
  
  uVar4 = param_1 >> 8 & 0xff;
  FUN_007ee180(DAT_00c1703c);
  thunk_FUN_00745210(DAT_00c1703c);
  DAT_00c4b950 = 0;
  DAT_00c4b954 = 0;
  thunk_FUN_00409aaa();
  FUN_00700d70();
  (**(code **)(DAT_00c97b24 + 0x20))(1,DAT_00c402d8);
  iVar3 = FUN_00821b40();
  iVar2 = DAT_00c402d8;
  iStack_10 = *(int *)(DAT_00c402d8 + 0x10);
  iStack_14 = 0;
  iVar6 = DAT_00c4b950;
  if (0 < iStack_10) {
    fVar9 = (float10)DAT_00b7cb84;
    if (DAT_00b7cb84 < 0) {
      fVar9 = fVar9 + (float10)4.2949673e+09;
    }
    fVar9 = fVar9 * (float10)param_5;
    uVar8 = ((param_1 & 0xff | 0xffffff00) << 8 | uVar4) << 8 | (uint)param_1._2_1_;
    iVar5 = DAT_00c4b950;
    do {
      iVar7 = DAT_00c97b24;
      iVar6 = iVar5 + 2;
      fVar9 = (float10)fsin((float10)param_6 * (float10)iStack_14 + fVar9);
      fVar10 = (float10)iStack_14 / (float10)iStack_10;
      (&DAT_00c5f96c)[iVar5 * 7] =
           (float)((fVar9 * (float10)param_2 + (float10)param_2) / (float10)*(int *)(iVar2 + 0xc));
      (&DAT_00c5f970)[iVar5 * 7] = (float)fVar10;
      (&DAT_00c5f958)[iVar5 * 7] = 0;
      (&DAT_00c5f95c)[iVar5 * 7] = (float)iStack_14;
      iVar1 = DAT_00c1703c;
      (&DAT_00c5f960)[iVar5 * 7] = *(undefined4 *)(iVar7 + 0x18);
      (&DAT_00c5f964)[iVar5 * 7] = 1.0 / *(float *)(iVar1 + 0x80);
      (&DAT_00c5f988)[iVar5 * 7] =
           (float)((((float10)*(int *)(iVar2 + 0xc) + fVar9 * (float10)param_2) - (float10)param_2)
                  / (float10)*(int *)(iVar2 + 0xc));
      (&DAT_00c5f98c)[iVar5 * 7] = (float)fVar10;
      iVar7 = DAT_00c97b24;
      (&DAT_00c5f974)[iVar5 * 7] = (float)(*(int *)(iVar2 + 0xc) + iVar3);
      (&DAT_00c5f978)[iVar5 * 7] = (float)iStack_14;
      iVar1 = DAT_00c1703c;
      (&DAT_00c5f97c)[iVar5 * 7] = *(undefined4 *)(iVar7 + 0x18);
      DAT_00c4b950 = iVar6;
      (&DAT_00c5f980)[iVar5 * 7] = 1.0 / *(float *)(iVar1 + 0x80);
      (&DAT_00c5f968)[iVar5 * 7] = uVar8;
      (&DAT_00c5f984)[iVar5 * 7] = uVar8;
      iStack_14 = FUN_00821b40();
      iStack_10 = *(int *)(iVar2 + 0x10);
      iVar5 = iVar6;
      fVar9 = extraout_ST0;
    } while (iStack_14 < iStack_10);
  }
  iVar5 = DAT_00c97b24;
  fVar9 = (float10)DAT_00b7cb84;
  if (DAT_00b7cb84 < 0) {
    fVar9 = fVar9 + (float10)4.2949673e+09;
  }
  fVar9 = (float10)fsin((float10)iStack_14 * (float10)param_6 + fVar9 * (float10)param_5);
  iVar7 = iVar6 + 2;
  fVar10 = (float10)iStack_14 / (float10)*(int *)(iVar2 + 0x10);
  (&DAT_00c5f96c)[iVar6 * 7] = (float)((fVar9 + (float10)param_2) / (float10)*(int *)(iVar2 + 0xc));
  (&DAT_00c5f970)[iVar6 * 7] = (float)fVar10;
  (&DAT_00c5f958)[iVar6 * 7] = 0;
  (&DAT_00c5f95c)[iVar6 * 7] = (float)iStack_14;
  (&DAT_00c5f960)[iVar6 * 7] = *(undefined4 *)(iVar5 + 0x18);
  iVar1 = DAT_00c1703c;
  (&DAT_00c5f964)[iVar6 * 7] = 1.0 / *(float *)(DAT_00c1703c + 0x80);
  (&DAT_00c5f988)[iVar6 * 7] =
       (float)((((float10)*(int *)(iVar2 + 0xc) + fVar9) - (float10)param_2) /
              (float10)*(int *)(iVar2 + 0xc));
  (&DAT_00c5f98c)[iVar6 * 7] = (float)fVar10;
  (&DAT_00c5f974)[iVar6 * 7] = (float)(*(int *)(iVar2 + 0xc) + iVar3);
  (&DAT_00c5f978)[iVar6 * 7] = (float)iStack_14;
  (&DAT_00c5f97c)[iVar6 * 7] = *(undefined4 *)(iVar5 + 0x18);
  uVar4 = ((param_1 & 0xff | 0xffffff00) << 8 | uVar4) << 8 | (uint)param_1._2_1_;
  DAT_00c4b950 = iVar7;
  (&DAT_00c5f980)[iVar6 * 7] = 1.0 / *(float *)(iVar1 + 0x80);
  (&DAT_00c5f968)[iVar6 * 7] = uVar4;
  (&DAT_00c5f984)[iVar6 * 7] = uVar4;
  if (2 < iVar7) {
    FUN_00734e90(4,&DAT_00c5f958,iVar7);
  }
  FUN_00700e00();
  return;
}

