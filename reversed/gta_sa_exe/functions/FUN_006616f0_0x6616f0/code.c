/*
 * Decompiled function
 * Entry address: 0x6616f0
 * Signature: undefined FUN_006616f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 | undefined1
 */

void FUN_006616f0(undefined1 param_1)

{
  undefined4 *in_ECX;
  
  FUN_0061a3b0();
  *(undefined1 *)(in_ECX + 3) = param_1;
  *in_ECX = &PTR_FUN_0086fb5c;
  *(undefined1 *)((int)in_ECX + 0xd) = 0;
  return;
}

