/*
 * Decompiled function
 * Entry address: 0x717d30
 * Signature: undefined FUN_00717d30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005a1ee0 @ 0x5a1ee0 | (global)
 * CALLEE: FUN_005a1d70 @ 0x5a1d70 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0059bbc0 @ 0x59bbc0 | (global)
 * CALLEE: FUN_0059ad70 @ 0x59ad70 | (global)
 * CALLEE: FUN_0054ef40 @ 0x54ef40 | (global)
 * CALLEE: FUN_00532b00 @ 0x532b00 | (global)
 * CALLEE: FUN_00542560 @ 0x542560 | (global)
 * CALLEE: FUN_00717860 @ 0x717860 | (global)
 * TYPE: float10 | float10
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_00717d30(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  int iVar11;
  float fVar12;
  float *in_ECX;
  int iVar13;
  float fVar14;
  float fVar15;
  int iVar16;
  int iVar17;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar18;
  int iStack_5c;
  int iStack_58;
  float fStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00848c26;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (*(char *)((int)in_ECX + 0x79) == '\0') {
    iVar16 = 0;
    if (DAT_00b6f03c == 0) {
      pfVar10 = (float *)&DAT_00b6f02c;
    }
    else {
      pfVar10 = (float *)(DAT_00b6f03c + 0x30);
    }
    ExceptionList = &pvStack_c;
    if (SQRT((pfVar10[2] - in_ECX[0x26]) * (pfVar10[2] - in_ECX[0x26]) +
             (pfVar10[1] - in_ECX[0x25]) * (pfVar10[1] - in_ECX[0x25]) +
             (*pfVar10 - in_ECX[0x24]) * (*pfVar10 - in_ECX[0x24])) < in_ECX[0x27] + 20.0) {
      iVar11 = *(int *)(DAT_00b7449c + 8);
      iVar17 = 0;
      if (0 < iVar11) {
        iVar13 = 0;
        do {
          if (-1 < *(char *)(iVar13 + *(int *)(DAT_00b7449c + 4))) {
            iVar17 = iVar17 + 1;
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 < iVar11);
      }
      ExceptionList = &pvStack_c;
      if ((int)in_ECX[0x20] + (int)in_ECX[0x1f] + 10 + (int)in_ECX[0x21] < iVar11 - iVar17) {
        ExceptionList = &pvStack_c;
        *(undefined1 *)((int)in_ECX + 0x79) = 1;
        in_ECX[0x28] = 0.0;
        if (0 < (int)in_ECX[0x1f]) {
          pfVar10 = in_ECX + 0x2a;
          do {
            iVar11 = FUN_005a1ee0(0x17c);
            uStack_4 = 0;
            if (iVar11 == 0) {
              fVar12 = 0.0;
            }
            else {
              fVar12 = (float)FUN_005a1d70(DAT_008cd674,1);
            }
            uStack_4 = 0xffffffff;
            *pfVar10 = fVar12;
            if (fVar12 != 0.0) {
              fVar1 = in_ECX[5];
              fVar2 = in_ECX[4];
              if (*(int *)((int)fVar12 + 0x14) == 0) {
                *(float *)((int)fVar12 + 4) = in_ECX[3];
                *(float *)((int)fVar12 + 8) = fVar2;
                *(float *)((int)fVar12 + 0xc) = fVar1;
              }
              else {
                *(float *)(*(int *)((int)fVar12 + 0x14) + 0x30) = in_ECX[3];
                *(float *)(*(int *)((int)fVar12 + 0x14) + 0x34) = fVar2;
                *(float *)(*(int *)((int)fVar12 + 0x14) + 0x38) = fVar1;
              }
              FUN_00563220(*pfVar10);
              *(undefined1 *)((int)*pfVar10 + 0x13c) = 5;
            }
            iVar16 = iVar16 + 1;
            pfVar10 = pfVar10 + 1;
          } while (iVar16 < (int)in_ECX[0x1f]);
        }
        iVar16 = 0;
        if (0 < (int)in_ECX[0x20] + (int)in_ECX[0x21]) {
          do {
            iVar11 = FUN_005a1ee0(0x17c);
            uStack_4 = 1;
            if (iVar11 == 0) {
              fVar12 = 0.0;
            }
            else {
              fVar12 = (float)FUN_005a1d70(DAT_008cd678,1);
            }
            in_ECX[(int)in_ECX[0x1f] + iVar16 + 0x2a] = fVar12;
            fVar12 = in_ECX[(int)in_ECX[0x1f] + iVar16 + 0x2a];
            uStack_4 = 0xffffffff;
            if (fVar12 != 0.0) {
              fVar1 = in_ECX[5];
              fVar2 = in_ECX[4];
              if (*(int *)((int)fVar12 + 0x14) == 0) {
                *(float *)((int)fVar12 + 4) = in_ECX[3];
                *(float *)((int)fVar12 + 8) = fVar2;
                *(float *)((int)fVar12 + 0xc) = fVar1;
              }
              else {
                *(float *)(*(int *)((int)fVar12 + 0x14) + 0x30) = in_ECX[3];
                *(float *)(*(int *)((int)fVar12 + 0x14) + 0x34) = fVar2;
                *(float *)(*(int *)((int)fVar12 + 0x14) + 0x38) = fVar1;
              }
              FUN_00563220(in_ECX[(int)in_ECX[0x1f] + iVar16 + 0x2a]);
              *(undefined1 *)((int)in_ECX[(int)in_ECX[0x1f] + iVar16 + 0x2a] + 0x13c) = 5;
            }
            iVar16 = iVar16 + 1;
          } while (iVar16 < (int)in_ECX[0x20] + (int)in_ECX[0x21]);
        }
      }
    }
    if (*(char *)((int)in_ECX + 0x79) == '\0') {
      ExceptionList = pvStack_c;
      return;
    }
  }
  if (*(char *)((int)in_ECX + 0x7a) == '\0') {
    iVar16 = FUN_00821b40();
    fVar18 = extraout_ST0_00;
  }
  else {
    iVar16 = FUN_00821b40();
    fVar18 = extraout_ST0;
  }
  iStack_5c = 0;
  in_ECX[0x28] = (float)(fVar18 - (float10)iVar16);
  if (0 < (int)in_ECX[0x1f]) {
    pfVar10 = in_ECX + 0x2a;
    do {
      fVar12 = in_ECX[6];
      fVar1 = in_ECX[3];
      fVar2 = in_ECX[7];
      fVar3 = in_ECX[4];
      fVar4 = in_ECX[8];
      fVar5 = in_ECX[5];
      FUN_0059c910();
      fVar14 = (fVar12 - fVar1) * 0.016;
      fVar15 = (fVar2 - fVar3) * 0.016;
      fStack_10 = (fVar4 - fVar5) * 0.016;
      if (*(char *)((int)in_ECX + 0x7a) != '\0') {
        fVar14 = -fVar14;
        fVar15 = -fVar15;
        fStack_10 = -fStack_10;
      }
      if (*pfVar10 != 0.0) {
        fVar9 = (((float)iStack_5c - in_ECX[0x28]) + 1.0) * 0.4;
        fVar6 = in_ECX[6];
        fVar7 = in_ECX[7];
        fVar8 = in_ECX[8];
        FUN_0059bbc0(in_ECX + 0xc);
        *(float *)(*(int *)((int)*pfVar10 + 0x14) + 0x30) = fVar6 - (fVar12 - fVar1) * fVar9;
        *(float *)(*(int *)((int)*pfVar10 + 0x14) + 0x34) = fVar7 - (fVar2 - fVar3) * fVar9;
        *(float *)(*(int *)((int)*pfVar10 + 0x14) + 0x38) = fVar8 - (fVar4 - fVar5) * fVar9;
        fVar12 = *pfVar10;
        *(float *)((int)fVar12 + 0x44) = fVar14;
        *(float *)((int)fVar12 + 0x48) = fVar15;
        *(float *)((int)fVar12 + 0x4c) = fStack_10;
        iVar16 = *(int *)((int)*pfVar10 + 0x18);
        if (iVar16 != 0) {
          iVar16 = *(int *)(iVar16 + 4) + 0x10;
          if (*(int *)((int)*pfVar10 + 0x14) == 0) {
            FUN_0054ef40(iVar16);
          }
          else {
            FUN_0059ad70(iVar16);
          }
        }
        FUN_00532b00();
        FUN_00542560();
      }
      iStack_5c = iStack_5c + 1;
      pfVar10 = pfVar10 + 1;
    } while (iStack_5c < (int)in_ECX[0x1f]);
  }
  iStack_5c = 0;
  if (0 < (int)in_ECX[0x20]) {
    iStack_58 = 4;
    do {
      fVar12 = in_ECX[3];
      fVar1 = *in_ECX;
      iVar16 = (int)in_ECX[0x1f] + iStack_5c;
      fVar2 = in_ECX[4];
      fVar3 = in_ECX[1];
      fVar4 = in_ECX[5];
      fVar5 = in_ECX[2];
      FUN_0059c910();
      fVar14 = (fVar12 - fVar1) * 0.016;
      fVar15 = (fVar2 - fVar3) * 0.016;
      fStack_10 = (fVar4 - fVar5) * 0.016;
      if (*(char *)((int)in_ECX + 0x7a) != '\0') {
        fVar14 = -fVar14;
        fVar15 = -fVar15;
        fStack_10 = -fStack_10;
      }
      if (in_ECX[iVar16 + 0x2a] != 0.0) {
        fVar9 = ((float)iStack_58 + in_ECX[0x28]) * 0.4;
        fVar6 = *in_ECX;
        fVar7 = in_ECX[1];
        fVar8 = in_ECX[2];
        FUN_0059bbc0(in_ECX + 0xc);
        *(float *)(*(int *)((int)in_ECX[iVar16 + 0x2a] + 0x14) + 0x30) =
             (fVar12 - fVar1) * fVar9 + fVar6;
        *(float *)(*(int *)((int)in_ECX[iVar16 + 0x2a] + 0x14) + 0x34) =
             (fVar2 - fVar3) * fVar9 + fVar7;
        *(float *)(*(int *)((int)in_ECX[iVar16 + 0x2a] + 0x14) + 0x38) =
             (fVar4 - fVar5) * fVar9 + fVar8;
        fVar12 = in_ECX[iVar16 + 0x2a];
        *(float *)((int)fVar12 + 0x44) = fVar14;
        *(float *)((int)fVar12 + 0x48) = fVar15;
        *(float *)((int)fVar12 + 0x4c) = fStack_10;
        iVar11 = *(int *)((int)in_ECX[iVar16 + 0x2a] + 0x18);
        if (iVar11 != 0) {
          iVar11 = *(int *)(iVar11 + 4) + 0x10;
          if (*(int *)((int)in_ECX[iVar16 + 0x2a] + 0x14) == 0) {
            FUN_0054ef40(iVar11);
          }
          else {
            FUN_0059ad70(iVar11);
          }
        }
        FUN_00532b00();
        FUN_00542560();
      }
      iStack_5c = iStack_5c + 1;
      iStack_58 = iStack_58 + 8;
    } while (iStack_5c < (int)in_ECX[0x20]);
  }
  iStack_5c = 0;
  if (0 < (int)in_ECX[0x21]) {
    iStack_58 = 4;
    do {
      fVar12 = in_ECX[9];
      fVar1 = in_ECX[6];
      iVar16 = (int)in_ECX[0x1f] + (int)in_ECX[0x20] + iStack_5c;
      fVar2 = in_ECX[10];
      fVar3 = in_ECX[7];
      fVar4 = in_ECX[0xb];
      fVar5 = in_ECX[8];
      FUN_0059c910();
      fVar14 = (fVar12 - fVar1) * 0.016;
      fVar15 = (fVar2 - fVar3) * 0.016;
      fStack_10 = (fVar4 - fVar5) * 0.016;
      if (*(char *)((int)in_ECX + 0x7a) != '\0') {
        fVar14 = -fVar14;
        fVar15 = -fVar15;
        fStack_10 = -fStack_10;
      }
      if (in_ECX[iVar16 + 0x2a] != 0.0) {
        fVar9 = ((float)iStack_58 + in_ECX[0x28]) * 0.4;
        fVar6 = in_ECX[6];
        fVar7 = in_ECX[7];
        fVar8 = in_ECX[8];
        FUN_0059bbc0(in_ECX + 0xc);
        *(float *)(*(int *)((int)in_ECX[iVar16 + 0x2a] + 0x14) + 0x30) =
             (fVar12 - fVar1) * fVar9 + fVar6;
        *(float *)(*(int *)((int)in_ECX[iVar16 + 0x2a] + 0x14) + 0x34) =
             (fVar2 - fVar3) * fVar9 + fVar7;
        *(float *)(*(int *)((int)in_ECX[iVar16 + 0x2a] + 0x14) + 0x38) =
             (fVar4 - fVar5) * fVar9 + fVar8;
        fVar12 = in_ECX[iVar16 + 0x2a];
        *(float *)((int)fVar12 + 0x44) = fVar14;
        *(float *)((int)fVar12 + 0x48) = fVar15;
        *(float *)((int)fVar12 + 0x4c) = fStack_10;
        iVar11 = *(int *)((int)in_ECX[iVar16 + 0x2a] + 0x18);
        if (iVar11 != 0) {
          iVar11 = *(int *)(iVar11 + 4) + 0x10;
          if (*(int *)((int)in_ECX[iVar16 + 0x2a] + 0x14) == 0) {
            FUN_0054ef40(iVar11);
          }
          else {
            FUN_0059ad70(iVar11);
          }
        }
        FUN_00532b00();
        FUN_00542560();
      }
      iStack_5c = iStack_5c + 1;
      iStack_58 = iStack_58 + 8;
    } while (iStack_5c < (int)in_ECX[0x21]);
  }
  if (DAT_00b6f03c == 0) {
    pfVar10 = (float *)&DAT_00b6f02c;
  }
  else {
    pfVar10 = (float *)(DAT_00b6f03c + 0x30);
  }
  if (in_ECX[0x27] + 23.0 <
      SQRT((*pfVar10 - in_ECX[0x24]) * (*pfVar10 - in_ECX[0x24]) +
           (pfVar10[1] - in_ECX[0x25]) * (pfVar10[1] - in_ECX[0x25]) +
           (pfVar10[2] - in_ECX[0x26]) * (pfVar10[2] - in_ECX[0x26]))) {
    FUN_00717860();
  }
  ExceptionList = pvStack_c;
  return;
}

