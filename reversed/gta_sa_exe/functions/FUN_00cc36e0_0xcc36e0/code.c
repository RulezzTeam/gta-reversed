/*
 * Decompiled function
 * Entry address: 0xcc36e0
 * Signature: undefined FUN_00cc36e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _sprintf @ 0x115affb | (global)
 * TYPE: undefined * | undefined
 * TYPE: int | int
 */

undefined * FUN_00cc36e0(int param_1,int param_2)

{
  undefined *puVar1;
  int iStack_8;
  
  if (param_1 == 0) {
    _sprintf(&DAT_01390360,s_no_table__unknown___d__01536aec,param_2);
    puVar1 = &DAT_01390360;
  }
  else {
    iStack_8 = 0;
    while( true ) {
      if ((*(int *)(param_1 + iStack_8 * 8) == 0) && (*(int *)(param_1 + 4 + iStack_8 * 8) == 0)) {
        _sprintf(&DAT_01390360,s_unknown___d__01536b04,param_2);
        return &DAT_01390360;
      }
      if (*(int *)(param_1 + iStack_8 * 8) == param_2) break;
      iStack_8 = iStack_8 + 1;
    }
    puVar1 = *(undefined **)(param_1 + 4 + iStack_8 * 8);
  }
  return puVar1;
}

