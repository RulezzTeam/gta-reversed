/*
 * Decompiled function
 * Entry address: 0x59f330
 * Signature: undefined FUN_0059f330(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c4ba0 @ 0x4c4ba0 | (global)
 * TYPE: undefined2 | undefined2
 * TYPE: int | int
 */

void FUN_0059f330(undefined2 param_1)

{
  int in_ECX;
  
  *(undefined2 *)(in_ECX + 0x14a) = param_1;
  FUN_004c4ba0();
  return;
}

