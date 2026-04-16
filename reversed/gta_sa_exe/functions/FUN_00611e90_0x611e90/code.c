/*
 * Decompiled function
 * Entry address: 0x611e90
 * Signature: undefined FUN_00611e90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: short | short
 * TYPE: int | int
 */

int FUN_00611e90(int param_1)

{
  short sVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  int iVar7;
  
  iVar7 = 0;
  iVar2 = 0;
  do {
    if (*(short *)(in_ECX + iVar2 * 2) < 0) break;
    iVar7 = iVar7 + 1;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x17);
  iVar2 = -1;
  sVar6 = 999;
  iVar5 = 0;
  iVar3 = 999;
  if (0 < iVar7) {
    do {
      iVar4 = (int)*(short *)(in_ECX + iVar5 * 2);
      sVar1 = *(short *)((&DAT_00a9b0c8)[iVar4] + 8);
      if ((sVar1 < sVar6) ||
         ((sVar1 == sVar6 && (*(char *)((&DAT_00a9b0c8)[iVar4] + 0x50) < iVar3)))) {
        sVar6 = *(short *)((&DAT_00a9b0c8)[iVar4] + 8);
        iVar3 = (int)*(char *)((&DAT_00a9b0c8)[iVar4] + 0x50);
        iVar2 = iVar4;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar7);
  }
  if (param_1 < iVar3) {
    iVar2 = -1;
  }
  return iVar2;
}

