/*
 * Decompiled function
 * Entry address: 0x4aec00
 * Signature: undefined FUN_004aec00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 */

uint FUN_004aec00(int param_1)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = FUN_005e0170();
  if (((((char)uVar1 != '\0') && (uVar1 = *(uint *)(param_1 + 0x58c), uVar1 != 0)) &&
      ((*(uint *)(param_1 + 0x46c) & 0x100) != 0)) && (uVar1 == *(uint *)(in_ECX + 0x18))) {
    return CONCAT31((int3)((uint)*(int *)(in_ECX + 0x14) >> 8),*(int *)(in_ECX + 0x14) != 0);
  }
  return uVar1 & 0xffffff00;
}

