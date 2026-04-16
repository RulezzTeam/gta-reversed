/*
 * Decompiled function
 * Entry address: 0x43f0a0
 * Signature: undefined thunk_FUN_015631c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0043efd0 @ 0x43efd0 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x96a7d8 | DAT_0096a7d8 | read | type:— | value:../../data/globals/DAT_0096a7d8/code.c | xrefs:../../data/globals/DAT_0096a7d8/references.md
 */

void thunk_FUN_015631c0(void)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = DAT_0096a7d8[2];
  if (iVar5 != 0) {
    iVar3 = iVar5 * 0x3c;
    do {
      pcVar1 = (char *)(DAT_0096a7d8[1] + -1 + iVar5);
      iVar5 = iVar5 + -1;
      iVar3 = iVar3 + -0x3c;
      if ((((-1 < *pcVar1) && (iVar4 = *DAT_0096a7d8 + iVar3, iVar4 != 0)) &&
          ((*(byte *)(iVar4 + 0x30) & 4) != 0)) &&
         ((*(int *)(iVar4 + 0x38) == 0 && (iVar2 = FUN_0043efd0(iVar4,0,4), iVar2 != -1)))) {
        if ((*(byte *)(DAT_0096a7d8[1] + iVar2) & 0x80) == 0) {
          iVar2 = iVar2 * 0x3c + *DAT_0096a7d8;
        }
        else {
          iVar2 = 0;
        }
        *(int *)(iVar4 + 0x38) = iVar2;
        if (*(int *)(iVar2 + 0x38) == 0) {
          *(int *)(iVar2 + 0x38) = iVar4;
        }
        *(undefined1 *)(iVar2 + 0x34) = 0;
        *(undefined1 *)(iVar2 + 0x35) = 0x18;
      }
    } while (iVar5 != 0);
  }
  return;
}

