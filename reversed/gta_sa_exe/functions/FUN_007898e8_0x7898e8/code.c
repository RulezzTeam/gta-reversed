/*
 * Decompiled function
 * Entry address: 0x7898e8
 * Signature: undefined FUN_007898e8(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 */

undefined4 FUN_007898e8(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = 0;
  if (*(int *)(in_ECX + 8) != 0) {
    do {
      *(uint *)(*(int *)(*(int *)(in_ECX + 0x14) + uVar1 * 4) + 0x1c) = uVar1;
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(in_ECX + 8));
  }
  return 0;
}

