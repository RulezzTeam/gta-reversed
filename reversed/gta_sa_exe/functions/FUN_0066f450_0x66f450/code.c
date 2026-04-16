/*
 * Decompiled function
 * Entry address: 0x66f450
 * Signature: undefined FUN_0066f450(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: FUN_0040a4d2 @ 0x40a4d2 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 */

void FUN_0066f450(undefined4 param_1,undefined1 param_2)

{
  int in_ECX;
  
  FUN_0061a3b0();
  *(undefined4 *)(in_ECX + 0xc) = param_1;
  *(undefined1 *)(in_ECX + 0x10) = param_2;
  FUN_0040a4d2();
  return;
}

