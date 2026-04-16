/*
 * Decompiled function
 * Entry address: 0x6b6950
 * Signature: undefined FUN_006b6950(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_0055e5c0 @ 0x55e5c0 | (global)
 * TYPE: float | float
 * TYPE: char[4] | char[4
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: float10 | float10
 */

void FUN_006b6950(void)

{
  float fVar1;
  char cVar2;
  float fVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  float10 fVar10;
  char acStack_1c [4];
  float fStack_18;
  float fStack_14;
  float fStack_10;
  int iStack_c;
  
  iStack_c = (&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)];
  iVar7 = *(int *)(in_ECX + 0x14);
  iVar8 = 0;
  iVar6 = 1;
  acStack_1c[0] = '\x01';
  acStack_1c[1] = 1;
  acStack_1c[2] = 1;
  acStack_1c[3] = 1;
  iVar5 = 0;
  fStack_14 = ABS(*(float *)(in_ECX + 0x44) * *(float *)(iVar7 + 0x10) +
                  *(float *)(in_ECX + 0x48) * *(float *)(iVar7 + 0x14) +
                  *(float *)(in_ECX + 0x4c) * *(float *)(iVar7 + 0x18));
  do {
    if (iVar5 == 1) {
      iVar8 = 2;
      iVar6 = 3;
    }
    cVar2 = *(char *)(in_ECX + 0x65c + iVar5);
    if (cVar2 == '\x02') {
      *(undefined4 *)(in_ECX + 0x710 + iVar8 * 4) = 0x3f800000;
      *(undefined4 *)(in_ECX + 0x710 + iVar6 * 4) = 0x3f800000;
LAB_006b6c25:
      acStack_1c[iVar8] = '\0';
      acStack_1c[iVar6] = '\0';
    }
    else {
      if (cVar2 == '\x01') {
        uVar4 = _rand();
        fStack_10 = (float)(uVar4 & 0xffff);
        uVar4 = FUN_00821b40();
        fStack_10 = (float)((uVar4 & 0xffff) + 0x62);
        iVar7 = FUN_00821b40();
        if (iVar7 < 100) {
          fVar1 = ((*(float *)(in_ECX + 0x780 + iVar8 * 4) - *(float *)(in_ECX + 0x770 + iVar8 * 4))
                  / *(float *)(in_ECX + 0x780 + iVar8 * 4)) * 0.2;
          fVar3 = fVar1 + *(float *)(in_ECX + 0x710 + iVar8 * 4);
          if (1.0 <= fVar3) {
            fVar3 = 1.0;
          }
          *(float *)(in_ECX + 0x710 + iVar8 * 4) = fVar3;
          fVar1 = fVar1 + *(float *)(in_ECX + 0x710 + iVar6 * 4);
          if (1.0 <= fVar1) {
            fVar1 = 1.0;
          }
          *(float *)(in_ECX + 0x710 + iVar6 * 4) = fVar1;
        }
        goto LAB_006b6c25;
      }
      if (((*(float *)(in_ECX + 0x710 + iVar8 * 4) < 1.0) &&
          (*(char *)(iVar8 * 0x2c + 0x683 + in_ECX) == -0x4e)) ||
         ((*(float *)(in_ECX + 0x710 + iVar6 * 4) < 1.0 &&
          (*(char *)(iVar6 * 0x2c + 0x683 + in_ECX) == -0x4e)))) {
        if (iVar5 == 0) {
          fVar1 = *(float *)(iStack_c + 0x40);
        }
        else {
          fVar1 = *(float *)(iStack_c + 0x44);
        }
        fStack_10 = 1.5 / (fVar1 * 0.5);
        if (0.3 < fStack_14) {
          fStack_10 = (fStack_14 / 0.3) * fStack_10;
        }
        fStack_10 = 1.0 / fStack_10;
        fStack_18 = fStack_10 * *(float *)(in_ECX + 0x750 + iVar5 * 4);
        fVar10 = (float10)FUN_008219f0((double)fStack_18);
        fStack_18 = (float)((float10)fStack_18 - fVar10);
        fStack_10 = (DAT_00b7cb5c * *(float *)(in_ECX + 0x758 + iVar5 * 4) +
                    *(float *)(in_ECX + 0x750 + iVar5 * 4)) * fStack_10;
        fVar10 = (float10)FUN_008219f0((double)fStack_10);
        if (((0.0 < *(float *)(in_ECX + 0x758 + iVar5 * 4)) &&
            ((float10)fStack_10 - fVar10 < (float10)fStack_18)) ||
           ((*(float *)(in_ECX + 0x758 + iVar5 * 4) < 0.0 &&
            ((float10)fStack_18 < (float10)fStack_10 - fVar10)))) {
          fVar1 = ((*(float *)(in_ECX + 0x780 + iVar8 * 4) - *(float *)(in_ECX + 0x770 + iVar8 * 4))
                  / *(float *)(in_ECX + 0x780 + iVar8 * 4)) * 0.3;
          fVar3 = *(float *)(in_ECX + 0x710 + iVar8 * 4) - fVar1;
          if (fVar3 <= 0.2) {
            fVar3 = 0.2;
          }
          *(float *)(in_ECX + 0x710 + iVar8 * 4) = fVar3;
          fVar1 = *(float *)(in_ECX + 0x710 + iVar6 * 4) - fVar1;
          if (fVar1 <= 0.2) {
            fVar1 = 0.2;
          }
          *(float *)(in_ECX + 0x710 + iVar6 * 4) = fVar1;
        }
        goto LAB_006b6c25;
      }
    }
    iVar5 = iVar5 + 1;
    if (1 < iVar5) {
      iVar7 = 0;
      pfVar9 = (float *)(in_ECX + 0x710);
      do {
        if ((((acStack_1c[iVar7] != '\0') && (*pfVar9 < 1.0)) &&
            (iVar5 = FUN_0055e5c0(), iVar5 == 4)) && (*(short *)(in_ECX + 0x22) != 0x1b0)) {
          fVar1 = 0.25;
          if ((*(uint *)(in_ECX + 0x38c) & 0x200000) == 0) {
            if ((*(uint *)(in_ECX + 0x38c) & 0x100000) != 0) {
              fVar1 = 0.15;
            }
          }
          else {
            fVar1 = 0.1;
          }
          fVar3 = (1.0 - (fStack_14 / 0.3) * 0.7) - DAT_00c81308 * 0.7;
          if (fVar3 < 0.4) {
            fVar3 = 0.4;
          }
          fVar1 = ((pfVar9[0x1c] - pfVar9[0x18]) / pfVar9[0x1c]) * fVar3 * fVar1 + *pfVar9;
          *pfVar9 = fVar1;
          if (1.0 < fVar1) {
            *pfVar9 = 1.0;
          }
        }
        iVar7 = iVar7 + 1;
        pfVar9 = pfVar9 + 1;
      } while (iVar7 < 4);
      return;
    }
  } while( true );
}

