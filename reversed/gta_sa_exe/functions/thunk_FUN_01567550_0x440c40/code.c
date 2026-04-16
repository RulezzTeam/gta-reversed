/*
 * Decompiled function
 * Entry address: 0x440c40
 * Signature: undefined thunk_FUN_01567550(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00552a40 @ 0x552a40 | (global)
 * CALLEE: thunk_FUN_0156c6d0 @ 0x43f180 | (global)
 * CALLEE: thunk_FUN_015678a0 @ 0x43ed80 | (global)
 * TYPE: int | int
 * TYPE: char * | char
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x96a7d8 | DAT_0096a7d8 | read | type:— | value:../../data/globals/DAT_0096a7d8/code.c | xrefs:../../data/globals/DAT_0096a7d8/references.md
 */

void thunk_FUN_01567550(void)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = DAT_0096a7d8[2];
  if (iVar6 != 0) {
    iVar5 = iVar6 * 0x3c;
    piVar4 = DAT_0096a7d8;
    do {
      pcVar1 = (char *)(piVar4[1] + -1 + iVar6);
      iVar6 = iVar6 + -1;
      iVar5 = iVar5 + -0x3c;
      if ((((-1 < *pcVar1) && (iVar3 = *piVar4 + iVar5, iVar3 != 0)) &&
          (*(byte *)(iVar3 + 0x31) = *(byte *)(iVar3 + 0x31) | 0x40, piVar4 = DAT_0096a7d8,
          *(short *)(iVar3 + 0x30) < 0)) && (-1 < *(char *)(DAT_0096a7d8[1] + iVar6))) {
        iVar3 = *DAT_0096a7d8;
        FUN_00552a40(iVar3 + iVar5);
        piVar2 = DAT_0096a7d8;
        iVar3 = ((iVar3 + iVar5) - *DAT_0096a7d8) / 0x3c;
        *(byte *)(iVar3 + DAT_0096a7d8[1]) = *(byte *)(iVar3 + DAT_0096a7d8[1]) | 0x80;
        piVar4 = DAT_0096a7d8;
        if (iVar3 < piVar2[3]) {
          piVar2[3] = iVar3;
          piVar4 = DAT_0096a7d8;
        }
      }
    } while (iVar6 != 0);
  }
  thunk_FUN_0156c6d0(0);
  if (DAT_0096a7d4 != 0) {
    thunk_FUN_015678a0();
    DAT_0096a7cc = 0;
    DAT_0096a7d4 = 0;
  }
  DAT_0096a7c4 = 0;
  DAT_0096a7c8 = 0;
  return;
}

