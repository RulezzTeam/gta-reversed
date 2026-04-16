/*
 * Decompiled function
 * Entry address: 0x4ad800
 * Signature: undefined FUN_004ad800(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_004ad800(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = FUN_005df8f0();
  if (((char)uVar1 == '\0') &&
     (((uVar1 = *(uint *)(in_ECX + 0xc), uVar1 == 4 || (uVar1 == 8)) || (uVar1 == 9)))) {
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}

