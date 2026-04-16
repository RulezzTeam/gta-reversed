/*
 * Decompiled function
 * Entry address: 0x50b8f0
 * Signature: undefined FUN_0050b8f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0071d700 @ 0x71d700 | (global)
 * TYPE: int | int
 */

void FUN_0050b8f0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x90) != 0) {
    FUN_0071d700(*(undefined4 *)(in_ECX + 0x954),*(undefined4 *)(in_ECX + 0x8c),
                 *(undefined4 *)(in_ECX + 0x88),*(undefined4 *)(in_ECX + 0x84),
                 *(undefined4 *)(in_ECX + 0xa0),*(int *)(in_ECX + 0x90),
                 *(undefined4 *)(in_ECX + 0xa4));
  }
  return;
}

