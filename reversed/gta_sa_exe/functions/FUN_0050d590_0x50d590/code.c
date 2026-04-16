/*
 * Decompiled function
 * Entry address: 0x50d590
 * Signature: undefined FUN_0050d590(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c7170 @ 0x4c7170 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_0050d590(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  
  iVar9 = (&DAT_00a9b0c8)[*(short *)(param_1 + 0x22)];
  FUN_004c7170(*(undefined4 *)(param_1 + 0x18));
  uVar5 = (uint)DAT_00b6f081;
  iVar6 = uVar5 * 0x238;
  iVar9 = *(int *)(*(int *)(*(int *)(iVar9 + 0x34) + 0x2c) + 8);
  pfVar8 = (float *)(iVar9 + 4);
  fVar3 = (float)(&DAT_00b6f32c)[uVar5 * 0x8e] * *(float *)(&DAT_00b6f338 + iVar6) +
          (float)(&DAT_00b6f330)[uVar5 * 0x8e] * *(float *)(&DAT_00b6f33c + iVar6) +
          (float)(&DAT_00b6f334)[uVar5 * 0x8e] * *(float *)(&DAT_00b6f340 + iVar6);
  fVar1 = *(float *)(DAT_00c1703c + 0x80);
  pfVar7 = (float *)(iVar9 + 0x18);
  fVar2 = 999999.0;
  iVar9 = 2;
  do {
    fVar4 = ((((float)(&DAT_00b6f330)[uVar5 * 0x8e] * *pfVar8 +
              pfVar8[-1] * (float)(&DAT_00b6f32c)[uVar5 * 0x8e] +
              pfVar8[1] * (float)(&DAT_00b6f334)[uVar5 * 0x8e]) - fVar3) - pfVar8[2]) - fVar1;
    if (fVar4 < fVar2) {
      fVar2 = fVar4;
    }
    fVar4 = (((*pfVar7 * (float)(&DAT_00b6f330)[uVar5 * 0x8e] +
              pfVar8[4] * (float)(&DAT_00b6f32c)[uVar5 * 0x8e] +
              pfVar7[1] * (float)(&DAT_00b6f334)[uVar5 * 0x8e]) - fVar3) - pfVar7[2]) - fVar1;
    if (fVar4 < fVar2) {
      fVar2 = fVar4;
    }
    fVar4 = (((pfVar8[9] * (float)(&DAT_00b6f32c)[uVar5 * 0x8e] +
              pfVar7[5] * (float)(&DAT_00b6f330)[uVar5 * 0x8e] +
              pfVar7[6] * (float)(&DAT_00b6f334)[uVar5 * 0x8e]) - fVar3) - pfVar7[7]) - fVar1;
    if (fVar4 < fVar2) {
      fVar2 = fVar4;
    }
    fVar4 = (((pfVar8[0xe] * (float)(&DAT_00b6f32c)[uVar5 * 0x8e] +
              pfVar7[10] * (float)(&DAT_00b6f330)[uVar5 * 0x8e] +
              pfVar7[0xb] * (float)(&DAT_00b6f334)[uVar5 * 0x8e]) - fVar3) - pfVar7[0xc]) - fVar1;
    if (fVar4 < fVar2) {
      fVar2 = fVar4;
    }
    fVar4 = (((pfVar8[0x13] * (float)(&DAT_00b6f32c)[uVar5 * 0x8e] +
              pfVar7[0xf] * (float)(&DAT_00b6f330)[uVar5 * 0x8e] +
              pfVar7[0x10] * (float)(&DAT_00b6f334)[uVar5 * 0x8e]) - fVar3) - pfVar7[0x11]) - fVar1;
    if (fVar4 < fVar2) {
      fVar2 = fVar4;
    }
    fVar4 = (((pfVar8[0x18] * (float)(&DAT_00b6f32c)[uVar5 * 0x8e] +
              pfVar7[0x14] * (float)(&DAT_00b6f330)[uVar5 * 0x8e] +
              pfVar7[0x15] * (float)(&DAT_00b6f334)[uVar5 * 0x8e]) - fVar3) - pfVar7[0x16]) - fVar1;
    if (fVar4 < fVar2) {
      fVar2 = fVar4;
    }
    pfVar8 = pfVar8 + 0x1e;
    pfVar7 = pfVar7 + 0x1e;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  return;
}

