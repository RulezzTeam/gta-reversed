/*
 * Decompiled function
 * Entry address: 0x565610
 * Signature: undefined FUN_00565610(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0053a050 @ 0x53a050 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: char | char
 */

void FUN_00565610(float param_1,float param_2,float param_3,float param_4,int param_5)

{
  int iVar1;
  float fVar2;
  int *piVar3;
  char cVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float fStack_c;
  
  piVar3 = DAT_00b74490;
  iVar9 = DAT_00b74490[2];
  if (iVar9 != 0) {
    iVar10 = iVar9 * 0x7c4;
    do {
      iVar11 = iVar9 + -1;
      iVar9 = iVar9 + -1;
      iVar10 = iVar10 + -0x7c4;
      if (((((-1 < *(char *)(iVar11 + piVar3[1])) && (iVar11 = *piVar3 + iVar10, iVar11 != 0)) &&
           (*(int *)(iVar11 + 0x530) != 0x37)) &&
          (((*(uint *)(iVar11 + 0x46c) & 0x100) == 0 && (*(int *)(iVar11 + 0x730) == 0)))) &&
         ((*(uint *)(iVar11 + 0x40) & 0x80000) == 0)) {
        iVar1 = *(int *)(iVar11 + 0x14);
        iVar7 = iVar1 + 0x30;
        if (iVar1 == 0) {
          iVar7 = iVar11 + 4;
        }
        iVar8 = iVar1 + 0x30;
        if (0.0 <= *(float *)(iVar7 + 8) - param_3) {
          if (iVar1 == 0) {
            iVar8 = iVar11 + 4;
          }
          fVar2 = *(float *)(iVar8 + 8) - param_3;
        }
        else {
          if (iVar1 == 0) {
            iVar8 = iVar11 + 4;
          }
          fVar2 = -(*(float *)(iVar8 + 8) - param_3);
        }
        if (fVar2 < 5.0) {
          fStack_c = 1.0;
          if (iVar11 == param_5) {
            fStack_c = 0.5;
          }
          pfVar5 = (float *)(iVar1 + 0x30);
          if (iVar1 == 0) {
            pfVar5 = (float *)(iVar11 + 4);
          }
          pfVar6 = (float *)(iVar1 + 0x30);
          if (0.0 <= *pfVar5 - param_1) {
            if (iVar1 == 0) {
              pfVar6 = (float *)(iVar11 + 4);
            }
            fVar2 = *pfVar6 - param_1;
          }
          else {
            if (iVar1 == 0) {
              pfVar6 = (float *)(iVar11 + 4);
            }
            fVar2 = -(*pfVar6 - param_1);
          }
          if (fVar2 < fStack_c * param_4) {
            iVar7 = iVar1 + 0x30;
            if (iVar1 == 0) {
              iVar7 = iVar11 + 4;
            }
            iVar8 = iVar1 + 0x30;
            if (0.0 <= *(float *)(iVar7 + 4) - param_2) {
              if (iVar1 == 0) {
                iVar8 = iVar11 + 4;
              }
              fVar2 = *(float *)(iVar8 + 4) - param_2;
            }
            else {
              if (iVar1 == 0) {
                iVar8 = iVar11 + 4;
              }
              fVar2 = -(*(float *)(iVar8 + 4) - param_2);
            }
            if ((fVar2 < fStack_c * param_4) &&
               ((((*(uint *)(iVar11 + 0x40) & 0x400000) == 0 || (param_5 == 0)) ||
                (((*(byte *)(param_5 + 0x36) & 7) == 3 && (cVar4 = FUN_005df8f0(), cVar4 != '\0'))))
               )) {
              FUN_0053a050(iVar11,param_5,0x3f4ccccd,1,7000,2);
            }
          }
        }
      }
    } while (iVar9 != 0);
  }
  return;
}

