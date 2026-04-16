/*
 * Decompiled function
 * Entry address: 0x5d5860
 * Signature: undefined FUN_005d5860(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d1270 @ 0x5d1270 | (global)
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x96a7d8 | DAT_0096a7d8 | read | type:— | value:../../data/globals/DAT_0096a7d8/code.c | xrefs:../../data/globals/DAT_0096a7d8/references.md
 */

undefined4 FUN_005d5860(void)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  byte bVar4;
  int *piVar5;
  int iStack_8;
  int iStack_4;
  
  piVar5 = &DAT_00ba8710;
  iStack_4 = 0xaf;
  do {
    iVar1 = *piVar5;
    iStack_8 = 0;
    if (iVar1 != 0) {
      iVar2 = (iVar1 - *DAT_0096a7d8) / 0x3c;
      if (((-1 < iVar2) && (iVar2 < DAT_0096a7d8[2])) && (-1 < *(char *)(iVar2 + DAT_0096a7d8[1])))
      {
        *piVar5 = iVar2 + 1;
        iStack_8 = iVar1;
      }
    }
    bVar4 = *(byte *)((int)piVar5 + 6) >> 2 & 0xf;
    bVar3 = false;
    if (((bVar4 != 4) && (bVar4 != 5)) && ((*(byte *)((int)piVar5 + 5) & 2) != 0)) {
      *(byte *)((int)piVar5 + 5) = *(byte *)((int)piVar5 + 5) & 0xfd;
      bVar3 = true;
    }
    FUN_005d1270(piVar5 + -8,0x28);
    if (iStack_8 != 0) {
      *piVar5 = iStack_8;
    }
    if (bVar3) {
      *(byte *)((int)piVar5 + 5) = *(byte *)((int)piVar5 + 5) | 2;
    }
    piVar5 = piVar5 + 10;
    iStack_4 = iStack_4 + -1;
  } while (iStack_4 != 0);
  return 1;
}

