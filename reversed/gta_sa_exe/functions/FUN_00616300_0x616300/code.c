/*
 * Decompiled function
 * Entry address: 0x616300
 * Signature: undefined FUN_00616300(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df100 @ 0x5df100 | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 */

void FUN_00616300(void)

{
  float fVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puStack_8;
  float fStack_4;
  
  piVar2 = DAT_00b74490;
  if (((byte)DAT_00b7cb4c & 7) == 5) {
    iVar9 = DAT_00b74490[2];
    iVar7 = 0;
    iVar4 = 0;
    if (0 < iVar9) {
      do {
        if (-1 < *(char *)(DAT_00b74490[1] + iVar4)) {
          iVar7 = iVar7 + 1;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar9);
    }
    if (iVar9 - iVar7 < 8) {
      fStack_4 = 1e+07;
      puStack_8 = (undefined4 *)0x0;
      if (iVar9 != 0) {
        iVar4 = iVar9 * 0x7c4;
        do {
          iVar7 = iVar9 + -1;
          iVar9 = iVar9 + -1;
          iVar4 = iVar4 + -0x7c4;
          if (((-1 < *(char *)(iVar7 + piVar2[1])) &&
              (puVar8 = (undefined4 *)(*piVar2 + iVar4), puVar8 != (undefined4 *)0x0)) &&
             (cVar3 = FUN_005df100(), cVar3 != '\0')) {
            pfVar6 = (float *)(puVar8[5] + 0x30);
            if (puVar8[5] == 0) {
              pfVar6 = (float *)(puVar8 + 1);
            }
            if (DAT_00b6f03c == 0) {
              pfVar5 = (float *)&DAT_00b6f02c;
            }
            else {
              pfVar5 = (float *)(DAT_00b6f03c + 0x30);
            }
            fVar1 = SQRT((pfVar5[1] - pfVar6[1]) * (pfVar5[1] - pfVar6[1]) +
                         (*pfVar5 - *pfVar6) * (*pfVar5 - *pfVar6) +
                         (pfVar5[2] - pfVar6[2]) * (pfVar5[2] - pfVar6[2]));
            if (fVar1 < fStack_4) {
              puStack_8 = puVar8;
              fStack_4 = fVar1;
            }
          }
        } while (iVar9 != 0);
        if (puStack_8 != (undefined4 *)0x0) {
          FUN_00563280(puStack_8);
          (**(code **)*puStack_8)(1);
        }
      }
    }
  }
  return;
}

