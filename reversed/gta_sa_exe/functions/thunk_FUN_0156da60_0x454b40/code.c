/*
 * Decompiled function
 * Entry address: 0x454b40
 * Signature: undefined thunk_FUN_0156da60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint thunk_FUN_0156da60(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if ((&DAT_00978628)[uVar1] == param_1) {
      (&DAT_00978628)[uVar1] = 0;
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x14);
  return uVar1 & 0xffffff00;
}

