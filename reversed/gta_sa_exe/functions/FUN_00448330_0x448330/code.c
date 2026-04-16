/*
 * Decompiled function
 * Entry address: 0x448330
 * Signature: undefined FUN_00448330(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: short * | short
 * TYPE: undefined1 | undefined1
 */

void FUN_00448330(int param_1)

{
  short *psVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 uVar14;
  float *in_ECX;
  float *pfVar15;
  int iStack_28;
  
  fVar2 = in_ECX[1];
  fVar8 = *in_ECX;
  fVar3 = in_ECX[2];
  fVar9 = in_ECX[8];
  fVar4 = in_ECX[3];
  fVar5 = in_ECX[4];
  fVar10 = in_ECX[9];
  iStack_28 = 0;
  fVar6 = in_ECX[5];
  fVar7 = in_ECX[6];
  fVar11 = in_ECX[3];
  fVar12 = in_ECX[4];
  FUN_0059c910();
  if (*(short *)(param_1 + 0x12) != 0) {
    pfVar15 = (float *)(param_1 + 8);
    do {
      if (2 < iStack_28) {
        return;
      }
      fVar13 = (float)iStack_28;
      pfVar15[-2] = fVar11 * 4.0 * fVar13 +
                    ((fVar10 * fVar6 * 0.5 + fVar4 * fVar9 * 0.5 + fVar8) - fVar11 * 4.0);
      pfVar15[-1] = fVar12 * 4.0 * fVar13 +
                    ((fVar7 * fVar10 * 0.5 + fVar5 * fVar9 * 0.5 + fVar2) - fVar12 * 4.0);
      *pfVar15 = fVar13 * 0.0 + ((fVar10 * 0.0 * 0.5 + fVar9 * 0.0 * 0.5 + fVar3 + 0.5) - 0.0);
      uVar14 = FUN_00821b40();
      *(undefined1 *)(pfVar15 + 0xd) = uVar14;
      uVar14 = FUN_00821b40();
      *(undefined1 *)((int)pfVar15 + 0x35) = uVar14;
      *(undefined1 *)((int)pfVar15 + 0x36) = 0;
      iStack_28 = iStack_28 + 1;
      psVar1 = (short *)((int)pfVar15 + 0x4a);
      pfVar15 = pfVar15 + 0x10;
    } while (*psVar1 != 0);
  }
  return;
}

