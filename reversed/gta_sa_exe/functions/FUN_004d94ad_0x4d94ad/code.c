/*
 * Decompiled function
 * Entry address: 0x4d94ad
 * Signature: undefined FUN_004d94ad(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004f1f30 @ 0x4f1f30 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_004d94ad(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xd94) = param_2;
  FUN_004f1f30();
  return;
}

