/*
 * Decompiled function
 * Entry address: 0x42cd10
 * Signature: undefined FUN_0042cd10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00424f80 @ 0x424f80 | (global)
 * CALLEE: FUN_0056e250 @ 0x56e250 | (global)
 * CALLEE: FUN_006d2370 @ 0x6d2370 | (global)
 * CALLEE: FUN_00461170 @ 0x461170 | (global)
 * TYPE: float * | float
 * TYPE: char | char
 * TYPE: int * | int
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 */

void FUN_0042cd10(void)

{
  float *pfVar1;
  float *pfVar2;
  char *pcVar3;
  undefined1 uVar4;
  int *piVar5;
  char cVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  
  piVar5 = DAT_00b74494;
  iVar11 = DAT_00b74494[2];
  if (iVar11 != 0) {
    iVar10 = iVar11 * 0xa18;
    do {
      pcVar3 = (char *)(piVar5[1] + -1 + iVar11);
      iVar11 = iVar11 + -1;
      iVar10 = iVar10 + -0xa18;
      if (((-1 < *pcVar3) && (iVar12 = *piVar5 + iVar10, iVar12 != 0)) &&
         (FUN_00424f80(iVar12), (*(byte *)(iVar12 + 0x42a) & 0x10) != 0)) {
        pfVar7 = (float *)FUN_0056e250(DAT_00b7cd74);
        iVar8 = *(int *)(iVar12 + 0x14);
        pfVar1 = (float *)(iVar8 + 0x30);
        iVar9 = iVar8 + 0x30;
        if (iVar8 == 0) {
          pfVar1 = (float *)(iVar12 + 4);
          pfVar2 = (float *)(iVar12 + 4);
          iVar9 = iVar12 + 4;
          iVar8 = iVar12 + 4;
        }
        else {
          pfVar2 = (float *)(iVar8 + 0x30);
          iVar8 = iVar8 + 0x30;
        }
        if (SQRT((*pfVar1 - *pfVar7) * (*pfVar2 - *pfVar7) +
                 (*(float *)(iVar9 + 4) - pfVar7[1]) * (*(float *)(iVar8 + 4) - pfVar7[1])) < 54.5)
        {
          cVar6 = FUN_006d2370();
          if (cVar6 == '\0') {
            uVar4 = *(undefined1 *)(iVar12 + 0x4ad);
            uVar13 = 7;
          }
          else {
            uVar4 = *(undefined1 *)(iVar12 + 0x4ad);
            uVar13 = 6;
          }
          FUN_00461170(iVar12,uVar4,uVar13);
          *(byte *)(iVar12 + 0x42a) = *(byte *)(iVar12 + 0x42a) & 0xef;
        }
      }
    } while (iVar11 != 0);
  }
  return;
}

