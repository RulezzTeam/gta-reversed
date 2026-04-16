/*
 * Decompiled function
 * Entry address: 0x464c20
 * Signature: undefined thunk_FUN_0156a2a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_015626b0 @ 0x4648e0 | (global)
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xa8b428 | DAT_00a8b428 | read | type:— | value:../../data/globals/DAT_00a8b428/code.c | xrefs:../../data/globals/DAT_00a8b428/references.md
 */

int * thunk_FUN_0156a2a0(int param_1)

{
  int *piVar1;
  
  piVar1 = DAT_00a8b428;
  if ((int *)DAT_00a8b428[1] == (int *)0x0) {
    DAT_00a8b428 = (int *)*DAT_00a8b428;
  }
  else {
    *(int *)DAT_00a8b428[1] = *DAT_00a8b428;
  }
  if (*piVar1 != 0) {
    *(int *)(*piVar1 + 4) = piVar1[1];
  }
  thunk_FUN_015626b0();
  piVar1[5] = param_1;
  *piVar1 = (int)DAT_00a8b42c;
  piVar1[1] = 0;
  if (DAT_00a8b42c != (int *)0x0) {
    *(int **)((int)DAT_00a8b42c + 4) = piVar1;
  }
  DAT_00a8b42c = piVar1;
  *(undefined1 *)(piVar1 + 0x31) = 1;
  return piVar1;
}

