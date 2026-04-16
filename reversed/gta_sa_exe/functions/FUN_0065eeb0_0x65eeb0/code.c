/*
 * Decompiled function
 * Entry address: 0x65eeb0
 * Signature: undefined FUN_0065eeb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006679c0 @ 0x6679c0 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_0065eeb0(undefined4 param_1)

{
  undefined4 *in_ECX;
  undefined4 in_stack_00000014;
  
  FUN_006679c0(4,&stack0x00000008,in_stack_00000014);
  *in_ECX = &PTR_FUN_0086f964;
  in_ECX[8] = param_1;
  return;
}

