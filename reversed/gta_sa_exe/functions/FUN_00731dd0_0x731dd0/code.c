/*
 * Decompiled function
 * Entry address: 0x731dd0
 * Signature: undefined FUN_00731dd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ed2d0 @ 0x7ed2d0 | (global)
 * CALLEE: FUN_00730fc0 @ 0x730fc0 | (global)
 * CALLEE: FUN_00731d50 @ 0x731d50 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc8800c | DAT_00c8800c | read | type:— | value:../../data/globals/DAT_00c8800c/code.c | xrefs:../../data/globals/DAT_00c8800c/references.md
 */

bool FUN_00731dd0(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  if (*(char *)(param_1 + DAT_00c8800c[1]) < '\0') {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(*DAT_00c8800c + param_1 * 0xc);
  }
  iVar1 = FUN_007ed2d0(param_2,0x16,0,0);
  if (iVar1 != 0) {
    iVar1 = FUN_00730fc0(param_2);
    *piVar2 = iVar1;
    if (iVar1 != 0) {
      FUN_00731d50(param_1);
    }
    return *piVar2 != 0;
  }
  return false;
}

