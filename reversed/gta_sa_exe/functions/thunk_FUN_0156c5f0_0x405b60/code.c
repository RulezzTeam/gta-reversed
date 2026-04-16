/*
 * Decompiled function
 * Entry address: 0x405b60
 * Signature: undefined thunk_FUN_0156c5f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00404b20 @ 0x404b20 | (global)
 * CALLEE: FUN_00552a40 @ 0x552a40 | (global)
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x8e3fb0 | DAT_008e3fb0 | read | type:— | value:../../data/globals/DAT_008e3fb0/code.c | xrefs:../../data/globals/DAT_008e3fb0/references.md
 */

void thunk_FUN_0156c5f0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(char *)(DAT_008e3fb0[1] + param_1) < '\0') {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 * 0x34 + *DAT_008e3fb0;
  }
  if (*(char *)(iVar2 + 0x2d) != '\0') {
    FUN_00404b20(param_1);
  }
  if (*(char *)(DAT_008e3fb0[1] + param_1) < '\0') {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 * 0x34 + *DAT_008e3fb0;
  }
  FUN_00552a40(iVar2);
  piVar1 = DAT_008e3fb0;
  if (*(char *)(DAT_008e3fb0[1] + param_1) < '\0') {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 * 0x34 + *DAT_008e3fb0;
  }
  iVar2 = (iVar2 - *DAT_008e3fb0) / 0x34;
  *(byte *)(DAT_008e3fb0[1] + iVar2) = *(byte *)(iVar2 + DAT_008e3fb0[1]) | 0x80;
  if (iVar2 < piVar1[3]) {
    piVar1[3] = iVar2;
  }
  return;
}

