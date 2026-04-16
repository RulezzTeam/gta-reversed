/*
 * Decompiled function
 * Entry address: 0x5df150
 * Signature: undefined FUN_005df150(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 */

undefined4 FUN_005df150(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = (uint)*(byte *)(in_ECX + 0x484);
  iVar2 = 0;
  if ((uVar1 != 1) && ((uVar1 == 2 || (iVar2 = uVar1 - 3, iVar2 == 0)))) {
    return 0;
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}

