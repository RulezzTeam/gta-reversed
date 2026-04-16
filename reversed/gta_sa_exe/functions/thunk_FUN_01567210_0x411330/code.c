/*
 * Decompiled function
 * Entry address: 0x411330
 * Signature: undefined thunk_FUN_01567210(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01564e90 @ 0x410730 | (global)
 * CALLEE: FUN_00552a40 @ 0x552a40 | (global)
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x965560 | DAT_00965560 | read | type:— | value:../../data/globals/DAT_00965560/code.c | xrefs:../../data/globals/DAT_00965560/references.md
 */

void thunk_FUN_01567210(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(char *)(DAT_00965560[1] + param_1) < '\0') {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 * 0x2c + *DAT_00965560;
  }
  if (*(char *)(iVar2 + 0x28) != '\0') {
    thunk_FUN_01564e90(param_1);
  }
  if (*(char *)(DAT_00965560[1] + param_1) < '\0') {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 * 0x2c + *DAT_00965560;
  }
  FUN_00552a40(iVar2);
  piVar1 = DAT_00965560;
  if (*(char *)(DAT_00965560[1] + param_1) < '\0') {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 * 0x2c + *DAT_00965560;
  }
  iVar2 = (iVar2 - *DAT_00965560) / 0x2c;
  *(byte *)(DAT_00965560[1] + iVar2) = *(byte *)(iVar2 + DAT_00965560[1]) | 0x80;
  if (iVar2 < piVar1[3]) {
    piVar1[3] = iVar2;
  }
  return;
}

