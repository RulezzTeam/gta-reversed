/*
 * Decompiled function
 * Entry address: 0x4e6300
 * Signature: undefined FUN_004e6300(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004e4e80 @ 0x4e4e80 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * TYPE: int | int
 */

void FUN_004e6300(void)

{
  int in_ECX;
  
  FUN_004e4e80();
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
  if (*(int *)(in_ECX + 0x114) != 0) {
    FUN_00571a00((undefined4 *)(in_ECX + 0x114));
    *(undefined4 *)(in_ECX + 0x114) = 0;
  }
  return;
}

