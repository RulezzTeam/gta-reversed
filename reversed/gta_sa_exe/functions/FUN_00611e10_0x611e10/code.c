/*
 * Decompiled function
 * Entry address: 0x611e10
 * Signature: undefined FUN_00611e10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: bool | bool
 */

void FUN_00611e10(void)

{
  short sVar1;
  short sVar2;
  bool bVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  
  iVar5 = 0;
  iVar4 = 0;
  do {
    if (*(short *)(in_ECX + iVar4 * 2) < 0) break;
    iVar5 = iVar5 + 1;
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x17);
  do {
    bVar3 = false;
    iVar4 = 0;
    if (iVar5 + -1 < 1) {
      return;
    }
    do {
      sVar1 = *(short *)(in_ECX + 2 + iVar4 * 2);
      sVar2 = *(short *)(in_ECX + iVar4 * 2);
      if (*(char *)((&DAT_00a9b0c8)[sVar2] + 0x50) < *(char *)((&DAT_00a9b0c8)[sVar1] + 0x50)) {
        *(short *)(in_ECX + iVar4 * 2) = sVar1;
        *(short *)(in_ECX + 2 + iVar4 * 2) = sVar2;
        bVar3 = true;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5 + -1);
  } while (bVar3);
  return;
}

