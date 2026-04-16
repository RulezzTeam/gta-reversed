/*
 * Decompiled function
 * Entry address: 0x536bc0
 * Signature: undefined FUN_00536bc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00534540 @ 0x534540 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_00536bc0(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = 0;
  if ((*(int *)(in_ECX + 0x18) != 0) &&
     (uVar1 = CONCAT31((int3)((uint)*(int *)(in_ECX + 0x18) >> 8),*(char *)(in_ECX + 0x1c)),
     *(char *)(in_ECX + 0x1c) < '\0')) {
    uVar1 = FUN_00534540();
    return uVar1;
  }
  return uVar1 & 0xffffff00;
}

