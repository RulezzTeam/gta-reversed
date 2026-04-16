/*
 * Decompiled function
 * Entry address: 0x633220
 * Signature: undefined FUN_00633220(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * TYPE: int | int
 */

void FUN_00633220(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_00571a00((undefined4 *)(in_ECX + 0x10));
    *(undefined4 *)(in_ECX + 0x10) = 0;
  }
  *(undefined1 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  return;
}

