/*
 * Decompiled function
 * Entry address: 0x4322b0
 * Signature: undefined FUN_004322b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d1180 @ 0x6d1180 | (global)
 * CALLEE: FUN_006f4000 @ 0x6f4000 | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: short | short
 * TYPE: char | char
 */

void FUN_004322b0(void)

{
  float fVar1;
  int *piVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puStack_8;
  float fStack_4;
  
  piVar2 = DAT_00b74494;
  if (((byte)DAT_00b7cb4c & 7) == 3) {
    iVar10 = DAT_00b74494[2];
    iVar8 = 0;
    iVar5 = 0;
    if (0 < iVar10) {
      do {
        if ((*(byte *)(DAT_00b74494[1] + iVar5) & 0x80) == 0) {
          iVar8 = iVar8 + 1;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar10);
    }
    if (iVar10 - iVar8 < 8) {
      fStack_4 = 1e+07;
      puStack_8 = (undefined4 *)0x0;
      if (iVar10 != 0) {
        iVar5 = iVar10 * 0xa18;
        do {
          iVar8 = iVar10 + -1;
          iVar10 = iVar10 + -1;
          iVar5 = iVar5 + -0xa18;
          if ((-1 < *(char *)(iVar8 + piVar2[1])) &&
             (puVar9 = (undefined4 *)(*piVar2 + iVar5), puVar9 != (undefined4 *)0x0)) {
            sVar4 = 0;
            do {
              if ((undefined4 *)(&DAT_00969084)[sVar4] == puVar9) goto LAB_004323e7;
              sVar4 = sVar4 + 1;
            } while (sVar4 < 2);
            if ((((*(byte *)(puVar9 + 0x10a) & 8) == 0) && (cVar3 = FUN_006d1180(), cVar3 != '\0'))
               && (cVar3 = FUN_006f4000(puVar9), cVar3 == '\0')) {
              pfVar7 = (float *)(puVar9[5] + 0x30);
              if (puVar9[5] == 0) {
                pfVar7 = (float *)(puVar9 + 1);
              }
              if (DAT_00b6f03c == 0) {
                pfVar6 = (float *)&DAT_00b6f02c;
              }
              else {
                pfVar6 = (float *)(DAT_00b6f03c + 0x30);
              }
              fVar1 = SQRT((pfVar6[1] - pfVar7[1]) * (pfVar6[1] - pfVar7[1]) +
                           (*pfVar6 - *pfVar7) * (*pfVar6 - *pfVar7) +
                           (pfVar6[2] - pfVar7[2]) * (pfVar6[2] - pfVar7[2]));
              if (fVar1 < fStack_4) {
                puStack_8 = puVar9;
                fStack_4 = fVar1;
              }
            }
          }
LAB_004323e7:
        } while (iVar10 != 0);
        if (puStack_8 != (undefined4 *)0x0) {
          FUN_00563280(puStack_8);
          (**(code **)*puStack_8)(1);
        }
      }
    }
  }
  return;
}

