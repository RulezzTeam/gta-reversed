/*
 * Decompiled function
 * Entry address: 0x59d190
 * Signature: undefined FUN_0059d190(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007eddc0 @ 0x7eddc0 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_0059d190(int param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  uint uVar6;
  int iVar7;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  fVar3 = -9999999.0;
  fStack_28 = 9999999.0;
  fStack_2c = 9999999.0;
  fStack_30 = 9999999.0;
  fStack_20 = -9999999.0;
  fStack_24 = -9999999.0;
  if (*(short *)(param_1 + 0x4e) != 0) {
    uVar6 = (uint)*(ushort *)(param_1 + 0x4e);
    pfVar5 = (float *)(*(int *)(param_1 + 0x50) + 8);
    do {
      if (pfVar5[-2] < fStack_30) {
        fStack_30 = pfVar5[-2];
      }
      if (fStack_24 < pfVar5[-2]) {
        fStack_24 = pfVar5[-2];
      }
      if (pfVar5[-1] < fStack_2c) {
        fStack_2c = pfVar5[-1];
      }
      if (fStack_20 < pfVar5[-1]) {
        fStack_20 = pfVar5[-1];
      }
      if (*pfVar5 < fStack_28) {
        fStack_28 = *pfVar5;
      }
      if (fVar3 < *pfVar5) {
        fVar3 = *pfVar5;
      }
      if (pfVar5[1] < fStack_30) {
        fStack_30 = pfVar5[1];
      }
      if (fStack_24 < pfVar5[1]) {
        fStack_24 = pfVar5[1];
      }
      if (pfVar5[2] < fStack_2c) {
        fStack_2c = pfVar5[2];
      }
      if (fStack_20 < pfVar5[2]) {
        fStack_20 = pfVar5[2];
      }
      if (pfVar5[3] < fStack_28) {
        fStack_28 = pfVar5[3];
      }
      if (fVar3 < pfVar5[3]) {
        fVar3 = pfVar5[3];
      }
      if (pfVar5[4] < fStack_30) {
        fStack_30 = pfVar5[4];
      }
      if (fStack_24 < pfVar5[4]) {
        fStack_24 = pfVar5[4];
      }
      if (pfVar5[5] < fStack_2c) {
        fStack_2c = pfVar5[5];
      }
      if (fStack_20 < pfVar5[5]) {
        fStack_20 = pfVar5[5];
      }
      if (pfVar5[6] < fStack_28) {
        fStack_28 = pfVar5[6];
      }
      if (fVar3 < pfVar5[6]) {
        fVar3 = pfVar5[6];
      }
      pfVar5 = pfVar5 + 0x12;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  iVar7 = 0;
  fStack_18 = (fStack_24 + fStack_30) * 0.5;
  fStack_14 = (fStack_20 + fStack_2c) * 0.5;
  fStack_10 = (fStack_28 + fVar3) * 0.5;
  if (*(short *)(param_1 + 0x4e) != 0) {
    iVar4 = 0;
    do {
      iVar7 = iVar7 + 1;
      *(float *)(*(int *)(param_1 + 0x50) + iVar4) =
           *(float *)(*(int *)(param_1 + 0x50) + iVar4) - fStack_18;
      *(float *)(iVar4 + 4 + *(int *)(param_1 + 0x50)) =
           *(float *)(iVar4 + 4 + *(int *)(param_1 + 0x50)) - fStack_14;
      *(float *)(iVar4 + 8 + *(int *)(param_1 + 0x50)) =
           *(float *)(iVar4 + 8 + *(int *)(param_1 + 0x50)) - fStack_10;
      *(float *)(iVar4 + 0xc + *(int *)(param_1 + 0x50)) =
           *(float *)(iVar4 + 0xc + *(int *)(param_1 + 0x50)) - fStack_18;
      *(float *)(iVar4 + 0x10 + *(int *)(param_1 + 0x50)) =
           *(float *)(iVar4 + 0x10 + *(int *)(param_1 + 0x50)) - fStack_14;
      *(float *)(iVar4 + 0x14 + *(int *)(param_1 + 0x50)) =
           *(float *)(iVar4 + 0x14 + *(int *)(param_1 + 0x50)) - fStack_10;
      *(float *)(iVar4 + 0x18 + *(int *)(param_1 + 0x50)) =
           *(float *)(iVar4 + 0x18 + *(int *)(param_1 + 0x50)) - fStack_18;
      *(float *)(iVar4 + 0x1c + *(int *)(param_1 + 0x50)) =
           *(float *)(iVar4 + 0x1c + *(int *)(param_1 + 0x50)) - fStack_14;
      iVar1 = iVar4 + 0x20;
      iVar2 = iVar4 + 0x20;
      iVar4 = iVar4 + 0x48;
      *(float *)(iVar2 + *(int *)(param_1 + 0x50)) =
           *(float *)(iVar1 + *(int *)(param_1 + 0x50)) - fStack_10;
    } while (iVar7 < (int)(uint)*(ushort *)(param_1 + 0x4e));
  }
  fStack_30 = fStack_30 - fStack_18;
  fStack_2c = fStack_2c - fStack_14;
  fStack_28 = fStack_28 - fStack_10;
  fStack_24 = fStack_24 - fStack_18;
  fStack_20 = fStack_20 - fStack_14;
  fVar3 = fVar3 - fStack_10;
  FUN_007eddc0(&fStack_c,&fStack_18,param_1);
  *(float *)(param_1 + 0x30) = fStack_c + *(float *)(param_1 + 0x30);
  *(float *)(param_1 + 0x34) = fStack_8 + *(float *)(param_1 + 0x34);
  *(float *)(param_1 + 0x38) = fStack_4 + *(float *)(param_1 + 0x38);
  fStack_24 = fStack_24 - fStack_30;
  fStack_20 = fStack_20 - fStack_2c;
  fVar3 = fVar3 - fStack_28;
  if ((fStack_24 < fStack_20 != (fStack_24 == fStack_20)) &&
     (fStack_24 < fVar3 != (fStack_24 == fVar3))) {
    *(undefined1 *)(param_1 + 0x58) = 0;
    *(float *)(param_1 + 0x5c) = fStack_24 * 0.5;
    return;
  }
  if ((fStack_20 < fStack_24 != (fStack_20 == fStack_24)) &&
     (fStack_20 < fVar3 != (fStack_20 == fVar3))) {
    *(undefined1 *)(param_1 + 0x58) = 1;
    *(float *)(param_1 + 0x5c) = fStack_20 * 0.5;
    return;
  }
  if ((fVar3 < fStack_20 != (fVar3 == fStack_20)) && (fVar3 < fStack_24 != (fVar3 == fStack_24))) {
    *(undefined1 *)(param_1 + 0x58) = 2;
    *(float *)(param_1 + 0x5c) = fVar3 * 0.5;
  }
  return;
}

