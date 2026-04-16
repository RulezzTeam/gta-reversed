/*
 * Decompiled function
 * Entry address: 0x69ee60
 * Signature: undefined FUN_0069ee60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0069dd50 @ 0x69dd50 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: short | short
 */

void FUN_0069ee60(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iStack_4;
  
  iVar6 = 0;
  piVar5 = &DAT_00c1a970;
  iStack_4 = 7;
  do {
    sVar4 = 0;
    if ((*piVar5 != 0) && ((uint)(piVar5[2] + piVar5[3]) < DAT_00b7cb84)) {
      *piVar5 = 0;
      do {
        iVar2 = sVar4 + iVar6;
        if ((&DAT_00c1a9a0)[iVar2 * 0xc] == 0) break;
        sVar4 = sVar4 + 1;
        puVar7 = &DAT_00c1a9a0 + iVar2 * 0xc;
        puVar8 = &DAT_00c1a970 + iVar2 * 0xc;
        for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
      } while (sVar4 < 3);
      uVar1 = DAT_00b7cb84;
      (&DAT_00c1a970)[(sVar4 + iVar6) * 0xc] = 0;
      piVar5[3] = uVar1;
    }
    uVar1 = DAT_00b7cb84;
    sVar4 = 0;
    iVar6 = iVar6 + 4;
    piVar5 = piVar5 + 0x30;
    iStack_4 = iStack_4 + -1;
  } while (iStack_4 != 0);
  if ((DAT_00c1a7f0 != 0) && (DAT_00c1a7f8 + DAT_00c1a7fc < DAT_00b7cb84)) {
    DAT_00c1a7f0 = 0;
    do {
      iVar6 = (int)sVar4;
      if ((&DAT_00c1a820)[iVar6 * 0xc] == 0) break;
      sVar4 = sVar4 + 1;
      puVar7 = &DAT_00c1a820 + iVar6 * 0xc;
      puVar8 = &DAT_00c1a7f0 + iVar6 * 0xc;
      for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
    } while (sVar4 < 7);
    (&DAT_00c1a7f0)[sVar4 * 0xc] = 0;
    DAT_00c1a7fc = uVar1;
    if ((DAT_00c1a7f0 != 0) && (DAT_00c1a81c != '\0')) {
      FUN_0069dd50(DAT_00c1a7f0,DAT_00c1a800,DAT_00c1a804,DAT_00c1a808,DAT_00c1a80c,DAT_00c1a810,
                   DAT_00c1a814,DAT_00c1a818);
    }
  }
  return;
}

