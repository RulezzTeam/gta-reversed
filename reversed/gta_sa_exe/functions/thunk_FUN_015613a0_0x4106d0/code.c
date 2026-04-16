/*
 * Decompiled function
 * Entry address: 0x4106d0
 * Signature: undefined thunk_FUN_015613a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005b5000 @ 0x5b5000 | (global)
 * CALLEE: FUN_00538440 @ 0x538440 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x965560 | DAT_00965560 | read | type:— | value:../../data/globals/DAT_00965560/code.c | xrefs:../../data/globals/DAT_00965560/references.md
 */

undefined4 thunk_FUN_015613a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  
  if (*(char *)(DAT_00965560[1] + param_1) < '\0') {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 * 0x2c + *DAT_00965560;
  }
  if (*(short *)(iVar2 + 0x24) < *(short *)(iVar2 + 0x22)) {
    cVar1 = FUN_005b5000(param_2,param_3);
  }
  else {
    cVar1 = FUN_00538440(param_2,param_3,param_1);
  }
  if (cVar1 != '\0') {
    *(undefined1 *)(iVar2 + 0x28) = 1;
    return 1;
  }
  return 0;
}

