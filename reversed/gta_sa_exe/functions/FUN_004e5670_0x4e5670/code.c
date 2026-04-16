/*
 * Decompiled function
 * Entry address: 0x4e5670
 * Signature: undefined FUN_004e5670(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004e3fb0 @ 0x4e3fb0 | (global)
 * TYPE: int | int
 */

void FUN_004e5670(void)

{
  int in_ECX;
  
  FUN_004e3fb0();
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined1 *)(in_ECX + 0x90) = 0;
  *(undefined2 *)(in_ECX + 0x92) = 0xffff;
  *(undefined2 *)(in_ECX + 0x94) = 0xffff;
  *(undefined1 *)(in_ECX + 0x98) = 0;
  *(undefined1 *)(in_ECX + 0x99) = 0;
  *(undefined1 *)(in_ECX + 0x9a) = 0;
  *(undefined4 *)(in_ECX + 0xa0) = 0;
  *(undefined2 *)(in_ECX + 0xa4) = 0xffff;
  *(undefined2 *)(in_ECX + 0xa6) = 0xffff;
  *(undefined2 *)(in_ECX + 0xa8) = 0xffff;
  *(undefined4 *)(in_ECX + 0xac) = 0xc2c80000;
  return;
}

