/*
 * Decompiled function
 * Entry address: 0x5ffa20
 * Signature: undefined FUN_005ffa20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005ff9d0 @ 0x5ff9d0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_00408258 @ 0x563470 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: float10 | float10
 * TYPE: undefined4 * | undefined4
 */

void FUN_005ffa20(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  float *pfVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  float10 extraout_ST0;
  float fStack_64;
  int iStack_60;
  int iStack_58;
  int iStack_54;
  uint uStack_50;
  float afStack_40 [16];
  
  iVar6 = *(int *)(in_ECX + 4);
  iVar2 = iVar6 + 1;
  *(int *)(in_ECX + 4) = iVar2;
  if (*(int *)(in_ECX + 8) < iVar2) {
    *(undefined4 *)(in_ECX + 4) = 0;
  }
  if (iVar6 == 0) {
    FUN_005ff9d0();
    iVar2 = FUN_0056e210();
    iVar6 = *(int *)(param_2 + 0x47c);
    if (*(float *)(iVar6 + 0xbc) <= *(float *)(iVar6 + 0xc0)) {
      fStack_64 = *(float *)(iVar6 + 0xc0);
    }
    else {
      fStack_64 = *(float *)(iVar6 + 0xbc);
    }
    if (*(int *)(param_2 + 0x14) == 0) {
      pfVar9 = (float *)(param_2 + 4);
    }
    else {
      pfVar9 = (float *)(*(int *)(param_2 + 0x14) + 0x30);
    }
    fVar1 = *pfVar9;
    iStack_60 = 0;
    pfVar4 = afStack_40;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pfVar4 = 3.4028235e+38;
      pfVar4 = pfVar4 + 1;
    }
    FUN_008219f0((double)((fVar1 - fStack_64) * 0.02 + 60.0));
    iVar6 = FUN_00821b40();
    if (iVar6 < 1) {
      uStack_50 = 0;
    }
    else {
      FUN_008219f0((double)((*pfVar9 - fStack_64) * 0.02 + 60.0));
      uStack_50 = FUN_00821b40();
    }
    FUN_008219f0((double)((pfVar9[1] - fStack_64) * 0.02 + 60.0));
    iVar6 = FUN_00821b40();
    if (iVar6 < 1) {
      uVar3 = 0;
    }
    else {
      FUN_008219f0((double)((pfVar9[1] - fStack_64) * 0.02 + 60.0));
      uVar3 = FUN_00821b40();
    }
    FUN_008219f0((double)((fStack_64 + *pfVar9) * 0.02 + 60.0));
    iVar6 = FUN_00821b40();
    if (iVar6 < 0x77) {
      FUN_008219f0((double)((fStack_64 + *pfVar9) * 0.02 + 60.0));
      iStack_58 = FUN_00821b40();
    }
    else {
      iStack_58 = 0x77;
    }
    FUN_008219f0((double)((fStack_64 + pfVar9[1]) * 0.02 + 60.0));
    iVar6 = FUN_00821b40();
    if (iVar6 < 0x77) {
      FUN_008219f0((double)((fStack_64 + pfVar9[1]) * 0.02 + 60.0));
      iStack_54 = FUN_00821b40();
    }
    else {
      iStack_54 = 0x77;
    }
    if (DAT_00b7cd78 == -1) {
      thunk_FUN_00408258();
      DAT_00b7cd78 = 1;
    }
    else {
      DAT_00b7cd78 = DAT_00b7cd78 + 1;
    }
    *(short *)(param_2 + 0x2c) = DAT_00b7cd78;
    for (; (int)uVar3 <= iStack_54; uVar3 = uVar3 + 1) {
      if ((int)uStack_50 <= iStack_58) {
        uVar12 = uStack_50;
        do {
          iVar6 = (uVar12 & 0xf) + (uVar3 & 0xf) * 0x10;
          puVar8 = &DAT_00b992b8 + iVar6 * 3;
          if (param_1 != 0) {
            if (param_1 == 1) {
              puVar8 = &DAT_00b992bc + iVar6 * 3;
            }
            else {
              puVar8 = (undefined4 *)0x0;
              if (param_1 == 2) {
                puVar8 = &DAT_00b992c0 + iVar6 * 3;
              }
            }
          }
          piVar11 = (int *)*puVar8;
joined_r0x005ffcc1:
          if (piVar11 != (int *)0x0) {
            iVar6 = *piVar11;
            piVar11 = (int *)piVar11[1];
            if ((*(short *)(iVar6 + 0x2c) != DAT_00b7cd78) &&
               (((*(short *)(iVar6 + 0x2c) = DAT_00b7cd78, param_1 != 1 || (iVar2 == param_2)) ||
                (*(int *)(iVar6 + 0x530) != 0x37)))) {
              if (*(int *)(iVar6 + 0x14) == 0) {
                pfVar4 = (float *)(iVar6 + 4);
              }
              else {
                pfVar4 = (float *)(*(int *)(iVar6 + 0x14) + 0x30);
              }
              fVar1 = (pfVar4[1] - pfVar9[1]) * (pfVar4[1] - pfVar9[1]) +
                      (*pfVar4 - *pfVar9) * (*pfVar4 - *pfVar9) +
                      (pfVar4[2] - pfVar9[2]) * (pfVar4[2] - pfVar9[2]);
              if (fVar1 < fStack_64 * fStack_64) {
                iVar10 = 0;
                piVar7 = (int *)(in_ECX + 0xc);
                while( true ) {
                  if (*piVar7 == 0) {
                    afStack_40[iVar10] = fVar1;
                    iStack_60 = iStack_60 + 1;
                    *(int *)(in_ECX + 0xc + iVar10 * 4) = iVar6;
                    goto joined_r0x005ffcc1;
                  }
                  if (fVar1 < afStack_40[iVar10]) break;
                  iVar10 = iVar10 + 1;
                  piVar7 = piVar7 + 1;
                  if (0xf < iVar10) goto joined_r0x005ffcc1;
                }
                iVar5 = FUN_00821b40();
                if (iVar10 < iVar5) {
                  puVar8 = (undefined4 *)(in_ECX + 0xc + iVar5 * 4);
                  do {
                    *puVar8 = puVar8[-1];
                    afStack_40[iVar5] = afStack_40[iVar5 + -1];
                    iVar5 = iVar5 + -1;
                    puVar8 = puVar8 + -1;
                  } while (iVar10 < iVar5);
                }
                afStack_40[iVar10] = (float)extraout_ST0;
                *(int *)(in_ECX + 0xc + iVar10 * 4) = iVar6;
                if (iStack_60 < 0x10) {
                  iStack_60 = iStack_60 + 1;
                }
              }
            }
            goto joined_r0x005ffcc1;
          }
          uVar12 = uVar12 + 1;
        } while ((int)uVar12 <= iStack_58);
      }
    }
    if (0 < iStack_60) {
      piVar11 = (int *)(in_ECX + 0xc);
      do {
        if (*piVar11 != 0) {
          FUN_00571b70();
        }
        piVar11 = piVar11 + 1;
        iStack_60 = iStack_60 + -1;
      } while (iStack_60 != 0);
    }
    if (*(int *)(in_ECX + 0xc) != 0) {
      *(int *)(in_ECX + 0x4c) = *(int *)(in_ECX + 0xc);
      FUN_00571b70((int *)(in_ECX + 0x4c));
    }
  }
  return;
}

