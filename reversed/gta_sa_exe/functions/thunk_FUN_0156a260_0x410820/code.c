/*
 * Decompiled function
 * Entry address: 0x410820
 * Signature: undefined thunk_FUN_0156a260(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x965560 | DAT_00965560 | read | type:— | value:../../data/globals/DAT_00965560/code.c | xrefs:../../data/globals/DAT_00965560/references.md
 */

void thunk_FUN_0156a260(int param_1,int param_2)

{
  int iVar1;
  
  if (*(char *)(DAT_00965560[1] + param_1) < '\0') {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 * 0x2c + *DAT_00965560;
  }
  if (param_2 < *(short *)(iVar1 + 0x22)) {
    *(short *)(iVar1 + 0x22) = (short)param_2;
  }
  if (*(short *)(iVar1 + 0x24) < param_2) {
    *(short *)(iVar1 + 0x24) = (short)param_2;
  }
  return;
}

