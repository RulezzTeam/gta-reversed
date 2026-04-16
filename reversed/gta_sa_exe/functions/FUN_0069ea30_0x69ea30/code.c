/*
 * Decompiled function
 * Entry address: 0x69ea30
 * Signature: undefined FUN_0069ea30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0069dd50 @ 0x69dd50 | (global)
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: undefined4 * | undefined4
 */

void FUN_0069ea30(char *param_1)

{
  char *pcVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  bool bVar7;
  undefined4 *puVar8;
  short sVar9;
  undefined4 *puVar10;
  
  do {
    bVar2 = false;
    sVar9 = 0;
    bVar7 = false;
    do {
      pcVar3 = (char *)(&DAT_00c1a7f0)[sVar9 * 0xc];
      if (pcVar3 == (char *)0x0) break;
      if (bVar2) goto LAB_0069eabf;
      if (*pcVar3 == *param_1) {
        do {
          if (bVar2) goto LAB_0069eab1;
          pcVar1 = pcVar3 + (int)(param_1 + (1 - (&DAT_00c1a7f0)[sVar9 * 0xc]));
          pcVar3 = pcVar3 + 1;
          if ((*pcVar1 == '\0') && (*pcVar3 == '\0')) {
            bVar2 = true;
            bVar7 = true;
          }
        } while (*pcVar3 == *pcVar1);
        if (!bVar2) {
          sVar9 = sVar9 + 1;
        }
      }
      else {
        sVar9 = sVar9 + 1;
      }
LAB_0069eab1:
    } while (sVar9 < 8);
    if (bVar2) {
LAB_0069eabf:
      sVar6 = 0;
      if (sVar9 == 0) {
        DAT_00c1a7f0 = 0;
        do {
          iVar4 = (int)sVar6;
          if ((&DAT_00c1a820)[iVar4 * 0xc] == 0) break;
          sVar6 = sVar6 + 1;
          puVar8 = &DAT_00c1a820 + iVar4 * 0xc;
          puVar10 = &DAT_00c1a7f0 + iVar4 * 0xc;
          for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar10 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar10 = puVar10 + 1;
          }
        } while (sVar6 < 7);
        DAT_00c1a7fc = DAT_00b7cb84;
        (&DAT_00c1a7f0)[sVar6 * 0xc] = 0;
        if ((DAT_00c1a7f0 != 0) && (DAT_00c1a81c != '\0')) {
          FUN_0069dd50(DAT_00c1a7f0,DAT_00c1a800,DAT_00c1a804,DAT_00c1a808,DAT_00c1a80c,DAT_00c1a810
                       ,DAT_00c1a814,DAT_00c1a818);
        }
      }
      else {
        (&DAT_00c1a7f0)[sVar9 * 0xc] = 0;
        while (sVar9 < 7) {
          iVar4 = (int)sVar9;
          if ((&DAT_00c1a820)[iVar4 * 0xc] == 0) break;
          sVar9 = sVar9 + 1;
          puVar8 = &DAT_00c1a820 + iVar4 * 0xc;
          puVar10 = &DAT_00c1a7f0 + iVar4 * 0xc;
          for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar10 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar10 = puVar10 + 1;
          }
        }
        (&DAT_00c1a7f0)[sVar9 * 0xc] = 0;
      }
    }
    if (!bVar7) {
      return;
    }
  } while( true );
}

