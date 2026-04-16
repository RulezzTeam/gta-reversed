/*
 * Decompiled function
 * Entry address: 0x5df300
 * Signature: undefined FUN_005df300(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_005df300(int param_1)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  iVar1 = FUN_00743c60(param_1,1);
  uVar2 = *(uint *)(iVar1 + 0x14);
  if ((uVar2 != 0xffffffff) && (uVar2 = uVar2 * 0x1c, *(int *)(uVar2 + 0x5a0 + in_ECX) == param_1))
  {
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}

