/*
 * Decompiled function
 * Entry address: 0x40ed80
 * Signature: undefined FUN_0040ed80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00410865 @ 0x410860 | (global)
 * CALLEE: thunk_FUN_00405175 @ 0x405170 | (global)
 * CALLEE: thunk_FUN_0040ea15 @ 0x40ea10 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_0040ed80(undefined4 *param_1)

{
  thunk_FUN_00410865(*param_1,param_1[1],param_1[2],1);
  thunk_FUN_00405175(*param_1,param_1[1],param_1[2],1);
  thunk_FUN_0040ea15();
  return;
}

