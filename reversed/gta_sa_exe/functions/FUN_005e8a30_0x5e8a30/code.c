/*
 * Decompiled function
 * Entry address: 0x5e8a30
 * Signature: undefined FUN_005e8a30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00533310 @ 0x533310 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74490 | DAT_00b74490 | read | type:— | value:../../data/globals/DAT_00b74490/code.c | xrefs:../../data/globals/DAT_00b74490/references.md
 */

undefined4 FUN_005e8a30(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = (param_1 - *DAT_00b74490) / 0x7c4;
  if (((-1 < iVar2) && (iVar2 < DAT_00b74490[2])) && (-1 < *(char *)(iVar2 + DAT_00b74490[1]))) {
    if (((*(uint *)(param_1 + 0x46c) & 0x100) != 0) && (*(int *)(param_1 + 0x58c) != 0)) {
      uVar1 = FUN_00533310();
      return uVar1;
    }
    if (*(int *)(param_1 + 0xb0) == 0) {
      iVar2 = FUN_0056e210(0xffffffff);
      if (param_1 != iVar2) {
        return 0;
      }
    }
    return 1;
  }
  return 0;
}

