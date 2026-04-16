/*
 * Decompiled function
 * Entry address: 0x43f180
 * Signature: undefined thunk_FUN_0156c6d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: ushort | ushort
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x96a7d8 | DAT_0096a7d8 | read | type:— | value:../../data/globals/DAT_0096a7d8/code.c | xrefs:../../data/globals/DAT_0096a7d8/references.md
 */

void thunk_FUN_0156c6d0(char param_1)

{
  char *pcVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  DAT_0096a730 = param_1;
  iVar4 = DAT_0096a7d8[2];
  if (iVar4 != 0) {
    iVar5 = iVar4 * 0x3c;
    do {
      pcVar1 = (char *)(DAT_0096a7d8[1] + -1 + iVar4);
      iVar4 = iVar4 + -1;
      iVar5 = iVar5 + -0x3c;
      if (((-1 < *pcVar1) && (iVar3 = *DAT_0096a7d8 + iVar5, iVar3 != 0)) &&
         (uVar2 = *(ushort *)(iVar3 + 0x30), (uVar2 & 0x1000) != 0)) {
        if (param_1 == '\0') {
          uVar2 = uVar2 & 0xbfff;
        }
        else {
          uVar2 = uVar2 | 0x4000;
        }
        *(ushort *)(iVar3 + 0x30) = uVar2;
      }
    } while (iVar4 != 0);
  }
  return;
}

