/*
 * Decompiled function
 * Entry address: 0x4c7630
 * Signature: undefined FUN_004c7630(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c4e40 @ 0x4c4e40 | (global)
 * TYPE: int | int
 */

void FUN_004c7630(void)

{
  int in_ECX;
  
  FUN_004c4e40();
  *(undefined4 *)(in_ECX + 0x3c) = 0xffffffff;
  *(undefined2 *)(in_ECX + 0x48) = 0xffff;
  *(undefined4 *)(in_ECX + 0x58) = 0x4479ff5c;
  return;
}

