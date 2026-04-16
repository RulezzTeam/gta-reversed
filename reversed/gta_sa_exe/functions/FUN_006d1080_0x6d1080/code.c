/*
 * Decompiled function
 * Entry address: 0x6d1080
 * Signature: undefined FUN_006d1080(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 */

undefined4 FUN_006d1080(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(*(int *)(in_ECX + 900) + 0xcc) & 0xf000000;
  if (uVar1 < 0x2000001) {
    if (uVar1 == 0x2000000) {
      return 3;
    }
    if (uVar1 == 0) {
      return 1;
    }
    if (uVar1 == 0x1000000) {
      return 2;
    }
  }
  else {
    if (uVar1 == 0x4000000) {
      return 5;
    }
    if (uVar1 == 0x8000000) {
      return 4;
    }
  }
  return 0;
}

