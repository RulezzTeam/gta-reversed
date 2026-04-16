/*
 * Decompiled function
 * Entry address: 0x410730
 * Signature: undefined thunk_FUN_01564e90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0040f9e0 @ 0x40f9e0 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x965560 | DAT_00965560 | read | type:— | value:../../data/globals/DAT_00965560/code.c | xrefs:../../data/globals/DAT_00965560/references.md
 */

void thunk_FUN_01564e90(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*(char *)(DAT_00965560[1] + param_1) < '\0') {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 * 0x2c + *DAT_00965560;
  }
  iVar3 = (int)*(short *)(iVar2 + 0x22);
  *(undefined1 *)(iVar2 + 0x28) = 0;
  if (iVar3 <= *(short *)(iVar2 + 0x24)) {
    do {
      iVar1 = (&DAT_00a9b0c8)[iVar3];
      if ((((iVar1 != 0) && (*(int *)(iVar1 + 0x14) != 0)) && (*(char *)(iVar1 + 0x12) < '\0')) &&
         (*(byte *)(*(int *)(iVar1 + 0x14) + 0x28) == param_1)) {
        FUN_0040f9e0();
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 <= *(short *)(iVar2 + 0x24));
  }
  return;
}

