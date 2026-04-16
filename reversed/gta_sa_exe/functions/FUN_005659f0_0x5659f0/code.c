/*
 * Decompiled function
 * Entry address: 0x5659f0
 * Signature: undefined FUN_005659f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053a050 @ 0x53a050 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 */

void FUN_005659f0(float param_1,float param_2,float param_3,float param_4,undefined4 param_5)

{
  int iVar1;
  float fVar2;
  int *piVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  piVar3 = DAT_00b74494;
  iVar9 = DAT_00b74494[2];
  if (iVar9 != 0) {
    iVar10 = iVar9 * 0xa18;
    do {
      iVar8 = iVar9 + -1;
      iVar9 = iVar9 + -1;
      iVar10 = iVar10 + -0xa18;
      if ((((-1 < *(char *)(iVar8 + piVar3[1])) && (iVar8 = *piVar3 + iVar10, iVar8 != 0)) &&
          ((*(byte *)(iVar8 + 0x36) & 0xf8) != 0x28)) &&
         ((*(int *)(iVar8 + 0x490) == 0 && ((*(uint *)(iVar8 + 0x40) & 0x80000) == 0)))) {
        iVar1 = *(int *)(iVar8 + 0x14);
        iVar6 = iVar1 + 0x30;
        if (iVar1 == 0) {
          iVar6 = iVar8 + 4;
        }
        iVar7 = iVar1 + 0x30;
        if (0.0 <= *(float *)(iVar6 + 8) - param_3) {
          if (iVar1 == 0) {
            iVar7 = iVar8 + 4;
          }
          fVar2 = *(float *)(iVar7 + 8) - param_3;
        }
        else {
          if (iVar1 == 0) {
            iVar7 = iVar8 + 4;
          }
          fVar2 = -(*(float *)(iVar7 + 8) - param_3);
        }
        if (fVar2 < 5.0) {
          pfVar4 = (float *)(iVar1 + 0x30);
          if (iVar1 == 0) {
            pfVar4 = (float *)(iVar8 + 4);
          }
          pfVar5 = (float *)(iVar1 + 0x30);
          if (0.0 <= *pfVar4 - param_1) {
            if (iVar1 == 0) {
              pfVar5 = (float *)(iVar8 + 4);
            }
            fVar2 = *pfVar5 - param_1;
          }
          else {
            if (iVar1 == 0) {
              pfVar5 = (float *)(iVar8 + 4);
            }
            fVar2 = -(*pfVar5 - param_1);
          }
          if (fVar2 < param_4) {
            iVar6 = iVar1 + 0x30;
            if (iVar1 == 0) {
              iVar6 = iVar8 + 4;
            }
            iVar7 = iVar1 + 0x30;
            if (0.0 <= *(float *)(iVar6 + 4) - param_2) {
              if (iVar1 == 0) {
                iVar7 = iVar8 + 4;
              }
              fVar2 = *(float *)(iVar7 + 4) - param_2;
            }
            else {
              if (iVar1 == 0) {
                iVar7 = iVar8 + 4;
              }
              fVar2 = -(*(float *)(iVar7 + 4) - param_2);
            }
            if (fVar2 < param_4) {
              FUN_0053a050(iVar8,param_5,0x3f4ccccd,1,7000,100);
            }
          }
        }
      }
    } while (iVar9 != 0);
  }
  return;
}

