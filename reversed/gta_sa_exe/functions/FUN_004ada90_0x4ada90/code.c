/*
 * Decompiled function
 * Entry address: 0x4ada90
 * Signature: undefined FUN_004ada90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4 FUN_004ada90(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x14) != 0) {
    if (((*(byte *)(*(int *)(in_ECX + 0x14) + 0x36) & 7) == 3) &&
       (cVar1 = FUN_005df8f0(), cVar1 != '\0')) {
      return 1;
    }
    if (((*(byte *)(*(int *)(in_ECX + 0x14) + 0x36) & 7) == 2) &&
       (iVar2 = FUN_0056e210(0xffffffff), *(int *)(*(int *)(in_ECX + 0x14) + 0x460) == iVar2)) {
      return 1;
    }
  }
  return 0;
}

