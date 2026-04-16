/*
 * Decompiled function
 * Entry address: 0x4ad3a0
 * Signature: undefined FUN_004ad3a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_004ad3a0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_005e0170();
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  return CONCAT31((int3)((uint)*(int *)(in_ECX + 0x14) >> 8),*(int *)(in_ECX + 0x14) != 0);
}

