/*
 * Decompiled function
 * Entry address: 0x6cca50
 * Signature: undefined FUN_006cca50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: char * | char
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74494 | DAT_00b74494 | read | type:— | value:../../data/globals/DAT_00b74494/code.c | xrefs:../../data/globals/DAT_00b74494/references.md
 */

int FUN_006cca50(void)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = DAT_00b74494[2];
  iVar3 = 0;
  if (iVar4 != 0) {
    iVar5 = iVar4 * 0xa18;
    do {
      pcVar1 = (char *)(DAT_00b74494[1] + -1 + iVar4);
      iVar4 = iVar4 + -1;
      iVar5 = iVar5 + -0xa18;
      if (((-1 < *pcVar1) && (*DAT_00b74494 + iVar5 != 0)) &&
         ((iVar2 = *(int *)(*DAT_00b74494 + iVar5 + 0x594), iVar2 == 3 || (iVar2 == 4)))) {
        iVar3 = iVar3 + 1;
      }
    } while (iVar4 != 0);
  }
  return iVar3;
}

