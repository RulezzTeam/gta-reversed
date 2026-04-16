/*
 * Decompiled function
 * Entry address: 0x69ebe0
 * Signature: undefined FUN_0069ebe0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: bool | bool
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 */

void FUN_0069ebe0(char *param_1)

{
  char *pcVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  short sVar10;
  short sVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  
  do {
    bVar2 = false;
    sVar10 = 0;
    bVar4 = false;
    bVar3 = false;
    sVar11 = 0;
    do {
      if (3 < sVar11) break;
      if (bVar2) goto LAB_0069ec8c;
      pcVar6 = (char *)(&DAT_00c1a970)[((int)sVar11 + sVar10 * 4) * 0xc];
      if ((pcVar6 == (char *)0x0) || (bVar2 = bVar3, *pcVar6 != *param_1)) {
LAB_0069ec6a:
        sVar11 = sVar11 + 1;
        if (sVar11 == 4) {
          sVar11 = 0;
          sVar10 = sVar10 + 1;
        }
      }
      else {
        do {
          bVar2 = bVar3;
          if (bVar3) goto LAB_0069ec7a;
          pcVar1 = pcVar6 + (int)(param_1 + (1 - (&DAT_00c1a970)[((int)sVar11 + sVar10 * 4) * 0xc]))
          ;
          pcVar6 = pcVar6 + 1;
          if ((*pcVar1 == '\0') && (*pcVar6 == '\0')) {
            bVar2 = true;
            bVar4 = true;
          }
          bVar3 = bVar2;
        } while (*pcVar6 == *pcVar1);
        if (!bVar2) goto LAB_0069ec6a;
      }
LAB_0069ec7a:
    } while (sVar10 < 7);
    if (bVar2) {
LAB_0069ec8c:
      if (sVar11 == 0) {
        iVar7 = (int)sVar10;
        sVar11 = 0;
        (&DAT_00c1a970)[iVar7 * 0x30] = 0;
        do {
          iVar8 = (int)sVar11 + iVar7 * 4;
          if ((&DAT_00c1a9a0)[iVar8 * 0xc] == 0) break;
          sVar11 = sVar11 + 1;
          puVar12 = &DAT_00c1a9a0 + iVar8 * 0xc;
          puVar13 = &DAT_00c1a970 + iVar8 * 0xc;
          for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
            *puVar13 = *puVar12;
            puVar12 = puVar12 + 1;
            puVar13 = puVar13 + 1;
          }
        } while (sVar11 < 3);
        uVar5 = DAT_00b7cb84;
        (&DAT_00c1a970)[((int)sVar11 + iVar7 * 4) * 0xc] = 0;
        (&DAT_00c1a97c)[iVar7 * 0x30] = uVar5;
      }
      else {
        iVar7 = sVar10 * 4;
        (&DAT_00c1a970)[(sVar11 + iVar7) * 0xc] = 0;
        while (sVar11 < 3) {
          iVar8 = sVar11 + iVar7;
          if ((&DAT_00c1a9a0)[iVar8 * 0xc] == 0) break;
          sVar11 = sVar11 + 1;
          puVar12 = &DAT_00c1a9a0 + iVar8 * 0xc;
          puVar13 = &DAT_00c1a970 + iVar8 * 0xc;
          for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
            *puVar13 = *puVar12;
            puVar12 = puVar12 + 1;
            puVar13 = puVar13 + 1;
          }
        }
        (&DAT_00c1a970)[(sVar11 + iVar7) * 0xc] = 0;
      }
    }
    if (!bVar4) {
      return;
    }
  } while( true );
}

