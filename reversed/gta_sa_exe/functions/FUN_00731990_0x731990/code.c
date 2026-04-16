/*
 * Decompiled function
 * Entry address: 0x731990
 * Signature: undefined FUN_00731990(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f3600 @ 0x7f3600 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc8800c | DAT_00c8800c | read | type:— | value:../../data/globals/DAT_00c8800c/code.c | xrefs:../../data/globals/DAT_00c8800c/references.md
 */

void FUN_00731990(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + DAT_00c8800c[1]) < '\0') {
    uRam00000000 = FUN_007f3600();
    return;
  }
  iVar1 = *DAT_00c8800c;
  uVar2 = FUN_007f3600();
  *(undefined4 *)(iVar1 + param_1 * 0xc) = uVar2;
  return;
}

