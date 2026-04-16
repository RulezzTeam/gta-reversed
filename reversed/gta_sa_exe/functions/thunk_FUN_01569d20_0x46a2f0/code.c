/*
 * Decompiled function
 * Entry address: 0x46a2f0
 * Signature: undefined thunk_FUN_01569d20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: uint3 | uint3
 * TYPE: int | int
 */

int thunk_FUN_01569d20(void)

{
  uint uVar1;
  uint3 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c);
  uVar2 = (uint3)(uVar1 >> 8);
  if (((uVar1 & 0x200) == 0) && ((char)uVar1 < '\0')) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,1);
}

