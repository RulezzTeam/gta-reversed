/*
 * Decompiled function
 * Entry address: 0x4107d0
 * Signature: undefined thunk_FUN_0156dbe0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: short * | short
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x965560 | DAT_00965560 | read | type:— | value:../../data/globals/DAT_00965560/code.c | xrefs:../../data/globals/DAT_00965560/references.md
 */

void thunk_FUN_0156dbe0(int param_1)

{
  short *psVar1;
  
  if (*(char *)(DAT_00965560[1] + param_1) < '\0') {
    sRam00000026 = sRam00000026 + -1;
    return;
  }
  psVar1 = (short *)(param_1 * 0x2c + *DAT_00965560 + 0x26);
  *psVar1 = *psVar1 + -1;
  return;
}

