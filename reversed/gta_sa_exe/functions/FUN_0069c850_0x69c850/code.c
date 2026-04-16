/*
 * Decompiled function
 * Entry address: 0x69c850
 * Signature: undefined FUN_0069c850(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f69b0 @ 0x5f69b0 | (global)
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_005f69a0 @ 0x5f69a0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: float | float
 */

void FUN_0069c850(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  float afStack_100 [64];
  
  puVar9 = param_3;
  for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
  }
  pfVar6 = afStack_100;
  for (iVar8 = 0x40; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pfVar6 = 3.4028235e+38;
    pfVar6 = pfVar6 + 1;
  }
  iVar8 = 0;
  do {
    iVar3 = FUN_005f69b0(iVar8);
    if (iVar3 != 0) {
      cVar2 = FUN_005e0170();
      if (cVar2 != '\0') {
        cVar2 = FUN_005df8f0();
        if (cVar2 == '\0') {
          iVar10 = 0;
          do {
            iVar4 = FUN_005f69b0(iVar10);
            if (iVar4 != 0) {
              cVar2 = FUN_005e0170();
              if (cVar2 != '\0') {
                pfVar6 = (float *)(*(int *)(iVar4 + 0x14) + 0x30);
                if (*(int *)(iVar4 + 0x14) == 0) {
                  pfVar6 = (float *)(iVar4 + 4);
                }
                if (*(int *)(iVar3 + 0x14) == 0) {
                  pfVar5 = (float *)(iVar3 + 4);
                }
                else {
                  pfVar5 = (float *)(*(int *)(iVar3 + 0x14) + 0x30);
                }
                afStack_100[iVar10 + iVar8 * 8] =
                     (pfVar5[1] - pfVar6[1]) * (pfVar5[1] - pfVar6[1]) +
                     (*pfVar5 - *pfVar6) * (*pfVar5 - *pfVar6) +
                     (pfVar5[2] - pfVar6[2]) * (pfVar5[2] - pfVar6[2]);
              }
            }
            iVar10 = iVar10 + 1;
          } while (iVar10 < 8);
        }
      }
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 < 8);
  iVar8 = 8;
  do {
    fVar1 = 3.4028235e+38;
    iVar3 = -1;
    iVar4 = -1;
    iVar10 = 0;
    pfVar6 = afStack_100 + 1;
    do {
      if (pfVar6[-1] < fVar1) {
        fVar1 = pfVar6[-1];
        iVar4 = 0;
        iVar3 = iVar10;
      }
      if (*pfVar6 < fVar1) {
        fVar1 = *pfVar6;
        iVar4 = 1;
        iVar3 = iVar10;
      }
      if (pfVar6[1] < fVar1) {
        fVar1 = pfVar6[1];
        iVar4 = 2;
        iVar3 = iVar10;
      }
      if (pfVar6[2] < fVar1) {
        fVar1 = pfVar6[2];
        iVar4 = 3;
        iVar3 = iVar10;
      }
      if (pfVar6[3] < fVar1) {
        fVar1 = pfVar6[3];
        iVar4 = 4;
        iVar3 = iVar10;
      }
      if (pfVar6[4] < fVar1) {
        fVar1 = pfVar6[4];
        iVar4 = 5;
        iVar3 = iVar10;
      }
      if (pfVar6[5] < fVar1) {
        fVar1 = pfVar6[5];
        iVar4 = 6;
        iVar3 = iVar10;
      }
      if (pfVar6[6] < fVar1) {
        fVar1 = pfVar6[6];
        iVar4 = 7;
        iVar3 = iVar10;
      }
      iVar10 = iVar10 + 1;
      pfVar6 = pfVar6 + 8;
    } while (iVar10 < 8);
    if ((-1 < iVar3) && (-1 < iVar4)) {
      pfVar6 = afStack_100 + iVar3 * 8;
      pfVar5 = afStack_100 + iVar4;
      iVar10 = 8;
      do {
        *pfVar6 = 3.4028235e+38;
        *pfVar5 = 3.4028235e+38;
        pfVar6 = pfVar6 + 1;
        pfVar5 = pfVar5 + 8;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
      uVar7 = FUN_005f69b0(iVar4);
      param_3[iVar3] = uVar7;
    }
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  iVar8 = FUN_005f69a0();
  if (iVar8 != 0) {
    cVar2 = FUN_005e0170();
    if (cVar2 != '\0') {
LAB_0069caba:
      iVar3 = 0;
      do {
        iVar10 = FUN_005f69b0(iVar3);
        if ((iVar10 != 0) && (param_3[iVar3] == 0)) {
          param_3[iVar3] = iVar8;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < 8);
      return;
    }
  }
  iVar3 = 0;
  do {
    iVar8 = FUN_005f69b0(iVar3);
    if (iVar8 != 0) {
      cVar2 = FUN_005e0170();
      if (cVar2 != '\0') goto LAB_0069caba;
    }
    iVar3 = iVar3 + 1;
    if (6 < iVar3) {
      return;
    }
  } while( true );
}

