/*
 * Decompiled function
 * Entry address: 0x4ae2d0
 * Signature: undefined FUN_004ae2d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_004ae2d0(int param_1)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = FUN_005e0170();
  if (((((char)uVar2 != '\0') && (uVar2 = *(uint *)(param_1 + 0xfc), uVar2 == 0)) &&
      (uVar2 = *(uint *)(param_1 + 0x46c), (uVar2 & 0x100) == 0)) &&
     (iVar1 = *(int *)(in_ECX + 0x14), uVar2 = 0, iVar1 != 0)) {
    return CONCAT31((int3)((uint)iVar1 >> 8),*(int *)(iVar1 + 0x590) != 5);
  }
  return uVar2 & 0xffffff00;
}

