/*
 * Decompiled function
 * Entry address: 0x702f00
 * Signature: undefined FUN_00702f00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00409aaa @ 0x700cc0 | (global)
 * CALLEE: FUN_00700d70 @ 0x700d70 | (global)
 * CALLEE: FUN_00700ec0 @ 0x700ec0 | (global)
 * CALLEE: FUN_00700e00 @ 0x700e00 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_00702f00(undefined4 param_1)

{
  thunk_FUN_00409aaa();
  FUN_00700d70();
  FUN_00700ec0(0,0,(float)DAT_00c17044,(float)DAT_00c17048,0,0,0,param_1,0);
  FUN_00700e00();
  return;
}

