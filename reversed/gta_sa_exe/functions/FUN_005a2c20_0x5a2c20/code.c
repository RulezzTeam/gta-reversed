/*
 * Decompiled function
 * Entry address: 0x5a2c20
 * Signature: undefined FUN_005a2c20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb7449c | DAT_00b7449c | read | type:— | value:../../data/globals/DAT_00b7449c/code.c | xrefs:../../data/globals/DAT_00b7449c/references.md
 */

undefined4 FUN_005a2c20(int param_1)

{
  int iVar1;
  
  iVar1 = (param_1 - *DAT_00b7449c) / 0x19c;
  if (((-1 < iVar1) && (iVar1 < DAT_00b7449c[2])) && (-1 < *(char *)(iVar1 + DAT_00b7449c[1]))) {
    if ((*(uint *)(param_1 + 0x1c) & 0x100) == 0) {
      return CONCAT31((int3)((uint)*(int *)(param_1 + 0xb0) >> 8),*(int *)(param_1 + 0xb0) != 0);
    }
    return CONCAT31((int3)(*(uint *)(param_1 + 0x1c) >> 8),1);
  }
  return 0;
}

