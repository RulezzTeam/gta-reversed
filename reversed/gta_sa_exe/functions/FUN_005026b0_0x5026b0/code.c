/*
 * Decompiled function
 * Entry address: 0x5026b0
 * Signature: undefined FUN_005026b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004f2810 @ 0x4f2810 | (global)
 * CALLEE: FUN_0040a1d0 @ 0x40a1d0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_005026b0(undefined4 param_1)

{
  int in_ECX;
  
  FUN_004f2810(param_1);
  *(undefined4 *)(in_ECX + 0x20) = param_1;
  *(undefined1 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  FUN_0040a1d0();
  return;
}

