/*
 * Decompiled function
 * Entry address: 0x534ae0
 * Signature: undefined FUN_00534ae0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_00409b8d @ 0x552390 | (global)
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00533610 @ 0x533610 | (global)
 * CALLEE: FUN_005523d0 @ 0x5523d0 | (global)
 * TYPE: uint | uint
 * TYPE: int * | int
 * TYPE: float | float
 */

void FUN_00534ae0(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int *in_ECX;
  uint uVar11;
  int *piVar12;
  int iStack_30;
  int iStack_2c;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  (**(code **)(*in_ECX + 0x24))(&fStack_10);
  fStack_20 = fStack_10;
  fStack_1c = fStack_c;
  fStack_18 = fStack_8;
  if (fStack_14 < -3000.0) {
    fStack_14 = -3000.0;
  }
  if (3000.0 <= fStack_c) {
    fStack_1c = 2999.0;
  }
  if (fStack_8 < -3000.0) {
    fStack_18 = -3000.0;
  }
  if (3000.0 < fStack_10) {
    fStack_20 = 2999.0;
  }
  if ((in_ECX[7] & 0x100U) == 0) {
    FUN_008219f0((double)(fStack_14 * 0.02 + 60.0));
    piVar8 = (int *)FUN_00821b40();
    FUN_008219f0((double)(fStack_18 * 0.02 + 60.0));
    uVar9 = FUN_00821b40();
    FUN_008219f0((double)(fStack_1c * 0.02 + 60.0));
    iVar4 = FUN_00821b40();
    FUN_008219f0((double)(fStack_20 * 0.02 + 60.0));
    iVar5 = FUN_00821b40();
    piVar12 = piVar8;
    for (; piVar2 = piVar8, (int)uVar9 <= iVar5; uVar9 = uVar9 + 1) {
      for (; (int)piVar2 <= iVar4; piVar2 = (int *)((int)piVar2 + 1)) {
        switch(*(byte *)(iStack_2c + 0x36) & 7) {
        case 1:
          FUN_00533610();
          goto LAB_00534e49;
        case 2:
          piVar12 = &DAT_00b992b8 + ((uVar9 & 0xf) * 0x10 + ((uint)piVar2 & 0xf)) * 3;
          break;
        case 3:
          piVar12 = &DAT_00b992bc + ((uVar9 & 0xf) * 0x10 + ((uint)piVar2 & 0xf)) * 3;
          break;
        case 4:
          piVar12 = &DAT_00b992c0 + ((uVar9 & 0xf) * 0x10 + ((uint)piVar2 & 0xf)) * 3;
          break;
        case 5:
          uVar11 = ((int)piVar2 < 1) - 1 & (uint)piVar2;
          if (0x76 < (int)uVar11) {
            uVar11 = 0x77;
          }
          uVar10 = ((int)uVar9 < 1) - 1 & uVar9;
          if (0x76 < (int)uVar10) {
            uVar10 = 0x77;
          }
          piVar12 = &DAT_00b7d0bc + (uVar10 * 0x78 + uVar11) * 2;
        }
        for (piVar1 = (int *)*piVar12; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
          if (*piVar1 == iStack_2c) {
            if ((int *)*piVar12 == piVar1) {
              *piVar12 = piVar1[1];
            }
            if (piVar1[2] != 0) {
              *(int *)(piVar1[2] + 4) = piVar1[1];
            }
            if (piVar1[1] != 0) {
              *(int *)(piVar1[1] + 8) = piVar1[2];
            }
            FUN_005523d0();
            break;
          }
        }
LAB_00534e49:
      }
    }
  }
  else {
    iVar4 = FUN_00821b40();
    iVar5 = FUN_00821b40();
    iVar6 = FUN_00821b40();
    iVar7 = FUN_00821b40();
    if (iVar7 <= iVar6) {
      piVar12 = &DAT_00b99eb8 + iVar7 * 0x1e + iVar4;
      iStack_30 = (iVar6 - iVar7) + 1;
      do {
        if (iVar4 <= iVar5) {
          iVar6 = (iVar5 - iVar4) + 1;
          piVar8 = piVar12;
          do {
            piVar1 = (int *)*piVar8;
            piVar2 = (int *)0x0;
            while (piVar3 = piVar1, piVar3 != (int *)0x0) {
              if (*piVar3 == iStack_2c) {
                if ((int *)*piVar8 == piVar3) {
                  *piVar8 = piVar3[1];
                }
                else if (piVar2 != (int *)0x0) {
                  piVar2[1] = piVar3[1];
                }
                thunk_FUN_00409b8d();
                break;
              }
              piVar2 = piVar3;
              piVar1 = (int *)piVar3[1];
            }
            piVar8 = piVar8 + 1;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
        piVar12 = piVar12 + 0x1e;
        iStack_30 = iStack_30 + -1;
        if (iStack_30 == 0) {
          return;
        }
      } while( true );
    }
  }
  return;
}

