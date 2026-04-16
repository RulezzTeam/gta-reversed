/*
 * Decompiled function
 * Entry address: 0x5df100
 * Signature: undefined FUN_005df100(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_005f69e0 @ 0x5f69e0 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 */

uint FUN_005df100(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x46c);
  if ((uVar1 & 0x100) == 0) {
    FUN_0056e210(0xffffffff);
    uVar1 = FUN_005f69e0(in_ECX);
    if ((char)uVar1 == '\0') {
      uVar2 = (uint)*(byte *)(in_ECX + 0x484);
      iVar3 = 0;
      if ((uVar2 == 1) || ((uVar1 = 0, uVar2 != 2 && (iVar3 = uVar2 - 3, uVar1 = 0, iVar3 != 0)))) {
        return CONCAT31((int3)((uint)iVar3 >> 8),1);
      }
    }
  }
  return uVar1 & 0xffffff00;
}

