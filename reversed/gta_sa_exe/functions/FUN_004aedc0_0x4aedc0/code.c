/*
 * Decompiled function
 * Entry address: 0x4aedc0
 * Signature: undefined FUN_004aedc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_004aedc0(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = FUN_005e0170();
  if (((char)uVar1 != '\0') && (uVar1 = 0, *(int *)(in_ECX + 0x10) != 0)) {
    return CONCAT31((int3)((uint)*(int *)(in_ECX + 0x10) >> 8),1);
  }
  return uVar1 & 0xffffff00;
}

