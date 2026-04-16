/*
 * Decompiled function
 * Entry address: 0x4e6aa0
 * Signature: undefined FUN_004e6aa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00503450 @ 0x503450 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_004e6aa0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xa4) = param_1;
  FUN_00503450();
  *(undefined1 *)(in_ECX + 0xa0) = 1;
  return;
}

