/*
 * Decompiled function
 * Entry address: 0x4e68d0
 * Signature: undefined FUN_004e68d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004038e0 @ 0x4038e0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_004e68d0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = param_1;
  FUN_004038e0();
  return;
}

