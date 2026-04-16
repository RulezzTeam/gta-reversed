/*
 * Decompiled function
 * Entry address: 0x6a47f0
 * Signature: undefined FUN_006a47f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006c21b0 @ 0x6c21b0 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0055e5c0 @ 0x55e5c0 | (global)
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * TYPE: float10 | float10
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char * | char
 */

void FUN_006a47f0(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  char *pcVar7;
  float *pfVar8;
  float10 fVar9;
  
  iVar3 = (&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)];
  iVar5 = *(int *)(in_ECX + 0x14);
  iVar6 = 0;
  pfVar8 = (float *)(in_ECX + 0x848);
  pcVar7 = (char *)(in_ECX + 0x747);
  fVar4 = ABS(*(float *)(in_ECX + 0x44) * *(float *)(iVar5 + 0x10) +
              *(float *)(in_ECX + 0x48) * *(float *)(iVar5 + 0x14) +
              *(float *)(in_ECX + 0x4c) * *(float *)(iVar5 + 0x18));
  do {
    iVar5 = FUN_006c21b0();
    if (iVar5 == 2) {
      pfVar8[-0x1d] = 1.0;
    }
    else {
      iVar5 = FUN_006c21b0();
      if (iVar5 == 1) {
        _rand();
        FUN_00821b40();
        iVar5 = FUN_00821b40();
        if ((iVar5 < 100) &&
           (fVar1 = ((pfVar8[0x10] - pfVar8[0xc]) / pfVar8[0x10]) * 0.25 + pfVar8[-0x1d],
           pfVar8[-0x1d] = fVar1, 1.0 < fVar1)) {
          pfVar8[-0x1d] = 1.0;
        }
      }
      else if (((1.0 <= pfVar8[-0x1d]) || (iVar5 = FUN_0055e5c0(), iVar5 != 4)) ||
              (*(short *)(in_ECX + 0x22) == 0x1b0)) {
        if ((pfVar8[-0x1d] < 1.0) && (*pcVar7 == -0x4e)) {
          if ((iVar6 == 0) || (iVar6 == 2)) {
            fVar1 = *(float *)(iVar3 + 0x40);
          }
          else {
            fVar1 = *(float *)(iVar3 + 0x44);
          }
          fVar1 = 1.5 / (fVar1 * 0.5);
          if (0.3 < fVar4) {
            fVar1 = (fVar4 / 0.3) * fVar1;
          }
          fVar2 = (1.0 / fVar1) * pfVar8[-8];
          fVar9 = (float10)FUN_008219f0((double)fVar2);
          fVar2 = (float)((float10)fVar2 - fVar9);
          fVar1 = (DAT_00b7cb5c * *pfVar8 + pfVar8[-8]) * (1.0 / fVar1);
          fVar9 = (float10)FUN_008219f0((double)fVar1);
          fVar9 = (float10)fVar1 - fVar9;
          if (((0.0 < *pfVar8) && (fVar9 < (float10)fVar2)) ||
             ((*pfVar8 < 0.0 && ((float10)fVar2 < fVar9)))) {
            fVar1 = pfVar8[-0x1d] - ((pfVar8[0x10] - pfVar8[0xc]) / pfVar8[0x10]) * 0.3;
            if (fVar1 <= 0.2) {
              fVar1 = 0.2;
            }
            pfVar8[-0x1d] = fVar1;
          }
        }
      }
      else {
        fVar1 = 0.3;
        if ((*(uint *)(in_ECX + 0x38c) & 0x200000) == 0) {
          if ((*(uint *)(in_ECX + 0x38c) & 0x100000) != 0) {
            fVar1 = 0.2;
          }
        }
        else {
          fVar1 = 0.15;
        }
        fVar2 = (1.0 - (fVar4 / 0.3) * 0.7) - DAT_00c81308 * 0.7;
        if (fVar2 < 0.4) {
          fVar2 = 0.4;
        }
        fVar1 = ((pfVar8[0x10] - pfVar8[0xc]) / pfVar8[0x10]) * fVar2 * fVar1 + pfVar8[-0x1d];
        pfVar8[-0x1d] = fVar1;
        if (1.0 < fVar1) {
          pfVar8[-0x1d] = 1.0;
        }
      }
    }
    iVar6 = iVar6 + 1;
    pfVar8 = pfVar8 + 1;
    pcVar7 = pcVar7 + 0x2c;
  } while (iVar6 < 4);
  return;
}

