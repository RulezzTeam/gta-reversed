/*
 * Decompiled function
 * Entry address: 0x630f20
 * Signature: undefined FUN_00630f20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_00401b90 @ 0x401b90 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_00630f20(undefined4 param_1)

{
  int in_ECX;
  
  FUN_0061a390();
  *(undefined4 *)(in_ECX + 8) = param_1;
  FUN_00401b90();
  return;
}

