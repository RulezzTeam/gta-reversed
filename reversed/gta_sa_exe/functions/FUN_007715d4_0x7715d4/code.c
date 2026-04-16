/*
 * Decompiled function
 * Entry address: 0x7715d4
 * Signature: undefined FUN_007715d4(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007715a8 @ 0x7715a8 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_007715d4(void)

{
  int in_ECX;
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (*(int *)(in_ECX + uVar1 * 4) != 0) {
      FUN_007715a8(1);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 7);
  return;
}

