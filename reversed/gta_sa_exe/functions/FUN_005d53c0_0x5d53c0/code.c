/*
 * Decompiled function
 * Entry address: 0x5d53c0
 * Signature: undefined FUN_005d53c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00587fb0 @ 0x587fb0 | (global)
 * CALLEE: FUN_005d1300 @ 0x5d1300 | (global)
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x96a7d8 | DAT_0096a7d8 | read | type:— | value:../../data/globals/DAT_0096a7d8/code.c | xrefs:../../data/globals/DAT_0096a7d8/references.md
 */

undefined4 FUN_005d53c0(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  FUN_00587fb0();
  piVar3 = &DAT_00ba8710;
  iVar4 = 0xaf;
  do {
    FUN_005d1300(piVar3 + -8,0x28);
    iVar1 = *piVar3;
    iVar2 = 0;
    if (iVar1 != 0) {
      if (*(char *)(iVar1 + -1 + DAT_0096a7d8[1]) < '\0') {
        iVar2 = 0;
      }
      else {
        iVar2 = (iVar1 + -1) * 0x3c + *DAT_0096a7d8;
      }
      *piVar3 = iVar2;
    }
    piVar3 = piVar3 + 10;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}

