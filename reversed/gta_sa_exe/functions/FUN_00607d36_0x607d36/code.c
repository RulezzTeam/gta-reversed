/*
 * Decompiled function
 * Entry address: 0x607d36
 * Signature: undefined FUN_00607d36(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01564280 @ 0x4650a0 | (global)
 * CALLEE: FUN_006076b0 @ 0x6076b0 | (global)
 * CALLEE: FUN_004684f0 @ 0x4684f0 | (global)
 * CALLEE: FUN_00607050 @ 0x607050 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_00607d36(void)

{
  undefined4 in_stack_000009a0;
  undefined4 in_stack_000009a4;
  undefined4 in_stack_000009a8;
  
  thunk_FUN_01564280();
  FUN_006076b0(in_stack_000009a0,&stack0x00000000);
  FUN_004684f0(&stack0x00000000,in_stack_000009a4,in_stack_000009a8);
  FUN_00607050();
  return;
}

