/*
 * Decompiled function
 * Entry address: 0x632bd0
 * Signature: undefined FUN_00632bd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: FUN_004015da @ 0x4015da | (global)
 * TYPE: int | int
 */

void FUN_00632bd0(void)

{
  int in_ECX;
  
  FUN_0061a3b0();
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined1 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  FUN_004015da();
  return;
}

