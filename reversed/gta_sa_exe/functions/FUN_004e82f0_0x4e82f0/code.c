/*
 * Decompiled function
 * Entry address: 0x4e82f0
 * Signature: undefined FUN_004e82f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d94a0 @ 0x4d94a0 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_004e82f0(undefined1 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xb0) = param_2;
  *(undefined4 *)(in_ECX + 0xec) = param_2;
  *(undefined1 *)(in_ECX + 0xae) = param_1;
  *(undefined1 *)(in_ECX + 0xea) = param_1;
  FUN_004d94a0();
  return;
}

