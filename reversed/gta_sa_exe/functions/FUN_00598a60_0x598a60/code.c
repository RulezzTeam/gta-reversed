/*
 * Decompiled function
 * Entry address: 0x598a60
 * Signature: undefined FUN_00598a60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * TYPE: float | float
 * TYPE: int | int
 */

void FUN_00598a60(int param_1,int param_2,int param_3,float param_4)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  float fStack_64;
  float fStack_60;
  float afStack_58 [21];
  
  iVar3 = 0;
  if (0 < param_2) {
    piVar5 = (int *)(param_1 + 4);
    iVar6 = param_2;
    do {
      iVar3 = iVar3 + *piVar5;
      piVar5 = piVar5 + 0x14;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  if (param_3 < iVar3) {
    if (0 < param_2) {
      piVar5 = (int *)(param_1 + 4);
      iStack_80 = param_2;
      do {
        piVar5[0x11] = 0x4cbebc20;
        iStack_7c = 0;
        piVar2 = piVar5;
        if (0 < *piVar5) {
          do {
            iVar3 = piVar5[-1];
            if (*(int *)(iVar3 + 0x14) == 0) {
              FUN_0054f560();
              FUN_0054f1b0(*(undefined4 *)(iVar3 + 0x14));
            }
            FUN_0059c890(&fStack_64,*(undefined4 *)(iVar3 + 0x14),piVar2[1]);
            if (DAT_00b6f03c == 0) {
              pfVar4 = (float *)&DAT_00b6f02c;
            }
            else {
              pfVar4 = (float *)(DAT_00b6f03c + 0x30);
            }
            fVar1 = (*pfVar4 - fStack_64) * (*pfVar4 - fStack_64) +
                    (pfVar4[1] - fStack_60) * (pfVar4[1] - fStack_60);
            if (fVar1 < (float)piVar5[0x11]) {
              piVar5[0x11] = (int)fVar1;
            }
            iStack_7c = iStack_7c + 1;
            piVar2 = piVar2 + 1;
          } while (iStack_7c < *piVar5);
        }
        piVar5 = piVar5 + 0x14;
        iStack_80 = iStack_80 + -1;
      } while (iStack_80 != 0);
    }
    iStack_7c = param_2 + -1;
    if (0 < iStack_7c) {
      pfVar4 = (float *)(param_1 + 0x48);
      iStack_70 = 1;
      iStack_6c = iStack_7c;
      do {
        iStack_78 = iStack_70;
        if (3 < iStack_7c) {
          iStack_74 = iStack_70 + 3;
          pfVar8 = pfVar4 + -0x12;
          pfVar7 = pfVar4 + 0x16;
          do {
            if (pfVar7[-2] < *pfVar4) {
              pfVar9 = pfVar8;
              pfVar10 = afStack_58;
              for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
                *pfVar10 = *pfVar9;
                pfVar9 = pfVar9 + 1;
                pfVar10 = pfVar10 + 1;
              }
              pfVar9 = pfVar7 + -0x14;
              pfVar10 = pfVar8;
              for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
                *pfVar10 = *pfVar9;
                pfVar9 = pfVar9 + 1;
                pfVar10 = pfVar10 + 1;
              }
              pfVar9 = afStack_58;
              pfVar10 = pfVar7 + -0x14;
              for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
                *pfVar10 = *pfVar9;
                pfVar9 = pfVar9 + 1;
                pfVar10 = pfVar10 + 1;
              }
            }
            if (pfVar7[0x12] < *pfVar4) {
              pfVar9 = pfVar8;
              pfVar10 = afStack_58;
              for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
                *pfVar10 = *pfVar9;
                pfVar9 = pfVar9 + 1;
                pfVar10 = pfVar10 + 1;
              }
              pfVar9 = pfVar7;
              pfVar10 = pfVar8;
              for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
                *pfVar10 = *pfVar9;
                pfVar9 = pfVar9 + 1;
                pfVar10 = pfVar10 + 1;
              }
              pfVar9 = afStack_58;
              pfVar10 = pfVar7;
              for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
                *pfVar10 = *pfVar9;
                pfVar9 = pfVar9 + 1;
                pfVar10 = pfVar10 + 1;
              }
            }
            if (pfVar7[0x26] < *pfVar4) {
              pfVar9 = pfVar8;
              pfVar10 = afStack_58;
              for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
                *pfVar10 = *pfVar9;
                pfVar9 = pfVar9 + 1;
                pfVar10 = pfVar10 + 1;
              }
              pfVar9 = pfVar7 + 0x14;
              pfVar10 = pfVar8;
              for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
                *pfVar10 = *pfVar9;
                pfVar9 = pfVar9 + 1;
                pfVar10 = pfVar10 + 1;
              }
              pfVar9 = afStack_58;
              pfVar10 = pfVar7 + 0x14;
              for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
                *pfVar10 = *pfVar9;
                pfVar9 = pfVar9 + 1;
                pfVar10 = pfVar10 + 1;
              }
            }
            if (pfVar7[0x3a] < *pfVar4) {
              pfVar9 = pfVar8;
              pfVar10 = afStack_58;
              for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
                *pfVar10 = *pfVar9;
                pfVar9 = pfVar9 + 1;
                pfVar10 = pfVar10 + 1;
              }
              pfVar9 = pfVar7 + 0x28;
              pfVar10 = pfVar8;
              for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
                *pfVar10 = *pfVar9;
                pfVar9 = pfVar9 + 1;
                pfVar10 = pfVar10 + 1;
              }
              pfVar9 = afStack_58;
              pfVar10 = pfVar7 + 0x28;
              for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
                *pfVar10 = *pfVar9;
                pfVar9 = pfVar9 + 1;
                pfVar10 = pfVar10 + 1;
              }
            }
            iStack_74 = iStack_74 + 4;
            iStack_78 = iStack_78 + 4;
            pfVar7 = pfVar7 + 0x50;
          } while (iStack_74 < param_2);
        }
        if (iStack_78 < param_2) {
          pfVar8 = (float *)(iStack_78 * 0x50 + param_1);
          iStack_78 = param_2 - iStack_78;
          do {
            if (pfVar8[0x12] < *pfVar4) {
              pfVar7 = pfVar4 + -0x12;
              pfVar9 = afStack_58;
              for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
                *pfVar9 = *pfVar7;
                pfVar7 = pfVar7 + 1;
                pfVar9 = pfVar9 + 1;
              }
              pfVar7 = pfVar8;
              pfVar9 = pfVar4 + -0x12;
              for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
                *pfVar9 = *pfVar7;
                pfVar7 = pfVar7 + 1;
                pfVar9 = pfVar9 + 1;
              }
              pfVar7 = afStack_58;
              pfVar9 = pfVar8;
              for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
                *pfVar9 = *pfVar7;
                pfVar7 = pfVar7 + 1;
                pfVar9 = pfVar9 + 1;
              }
            }
            pfVar8 = pfVar8 + 0x14;
            iStack_78 = iStack_78 + -1;
          } while (iStack_78 != 0);
        }
        iStack_7c = iStack_7c + -1;
        iStack_70 = iStack_70 + 1;
        pfVar4 = pfVar4 + 0x14;
        iStack_6c = iStack_6c + -1;
      } while (iStack_6c != 0);
    }
    if (0 < param_2) {
      piVar5 = (int *)(param_1 + 4);
      iVar3 = 0;
      do {
        iVar6 = *piVar5 + iVar3;
        if ((param_3 < iVar6) ||
           ((float)piVar5[0x11] < param_4 * param_4 == ((float)piVar5[0x11] == param_4 * param_4)))
        {
          *(undefined1 *)(piVar5 + 0x12) = 1;
          iVar6 = iVar3;
        }
        piVar5 = piVar5 + 0x14;
        param_2 = param_2 + -1;
        iVar3 = iVar6;
      } while (param_2 != 0);
    }
  }
  return;
}

