/*
 * Decompiled function
 * Entry address: 0x7a5922
 * Signature: undefined FUN_007a5922(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007a55eb @ 0x7a55eb | (global)
 * CALLEE: FUN_007b3be1 @ 0x7b3be1 | (global)
 * CALLEE: FUN_007affb1 @ 0x7affb1 | (global)
 * TYPE: int | int
 */

int FUN_007a5922(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x140) != 0) {
    if ((*(uint *)(in_ECX + 0x30) & 0xffff) != 0x104) {
      return -0x7fffbffb;
    }
    FUN_007a55eb(*(int *)(in_ECX + 0x140),*(undefined4 *)(in_ECX + 0x134));
    iVar1 = FUN_007b3be1(0xfffd);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_007affb1();
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  iVar1 = FUN_007a55eb(*(undefined4 *)(in_ECX + 0x144),*(undefined4 *)(in_ECX + 0x138));
  return iVar1;
}

