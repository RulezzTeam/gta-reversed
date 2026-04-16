/*
 * Decompiled function
 * Entry address: 0x41cd00
 * Signature: undefined FUN_0041cd00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0041cd00(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float *pfVar8;
  undefined4 uVar9;
  float fVar10;
  float *pfVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  
  pfVar11 = (float *)(*(int *)(param_2 + 0x14) + 0x30);
  if (*(int *)(param_2 + 0x14) == 0) {
    pfVar11 = (float *)(param_2 + 4);
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    pfVar8 = (float *)(param_1 + 4);
  }
  else {
    pfVar8 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
  }
  fVar1 = pfVar8[2];
  fVar2 = pfVar11[2];
  fVar3 = pfVar8[1];
  fVar4 = pfVar11[1];
  fVar5 = *pfVar8;
  fVar6 = *pfVar11;
  FUN_0059c910();
  iVar7 = *(int *)(param_1 + 0x14);
  if (iVar7 == 0) {
    fVar12 = (float10)fsin((float10)*(float *)(param_1 + 0x10));
    fVar12 = -fVar12;
    fVar13 = (float10)fcos((float10)*(float *)(param_1 + 0x10));
    fVar14 = (float10)0.0;
    fVar10 = 0.0;
  }
  else {
    fVar10 = *(float *)(iVar7 + 0x18);
    fVar12 = (float10)*(float *)(iVar7 + 0x10);
    fVar13 = (float10)*(float *)(iVar7 + 0x14);
    fVar14 = (float10)fVar10;
  }
  fVar13 = fVar12 * (float10)(fVar5 - fVar6) +
           fVar13 * (float10)(fVar3 - fVar4) + (float10)(fVar1 - fVar2) * fVar14;
  fVar12 = (float10)-0.8;
  uVar9 = CONCAT22((short)((uint)fVar10 >> 0x10),
                   (ushort)(fVar13 < fVar12) << 8 | (ushort)(NAN(fVar13) || NAN(fVar12)) << 10 |
                   (ushort)(fVar13 == fVar12) << 0xe);
  if (fVar13 < fVar12 || (fVar13 == fVar12) != 0) {
    iVar7 = *(int *)(param_2 + 0x14);
    if (iVar7 == 0) {
      fVar12 = (float10)fsin((float10)*(float *)(param_2 + 0x10));
      fVar12 = -fVar12;
      fVar13 = (float10)fcos((float10)*(float *)(param_2 + 0x10));
      fVar14 = (float10)0.0;
      fVar10 = 0.0;
    }
    else {
      fVar10 = *(float *)(iVar7 + 0x18);
      fVar12 = (float10)*(float *)(iVar7 + 0x10);
      fVar13 = (float10)*(float *)(iVar7 + 0x14);
      fVar14 = (float10)fVar10;
    }
    fVar13 = fVar12 * (float10)(fVar5 - fVar6) +
             fVar13 * (float10)(fVar3 - fVar4) + (float10)(fVar1 - fVar2) * fVar14;
    fVar12 = (float10)0.8;
    uVar9 = CONCAT22((short)((uint)fVar10 >> 0x10),
                     (ushort)(fVar13 < fVar12) << 8 | (ushort)(NAN(fVar13) || NAN(fVar12)) << 10 |
                     (ushort)(fVar13 == fVar12) << 0xe);
    if (fVar13 >= fVar12) {
      return CONCAT31((int3)((uint)uVar9 >> 8),1);
    }
  }
  return uVar9;
}

