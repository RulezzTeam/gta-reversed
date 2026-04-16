/*
 * Decompiled function
 * Entry address: 0x4d9e17
 * Signature: undefined FUN_004d9e17(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * TYPE: int | int
 */

int FUN_004d9e17(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0056e0d0();
  iVar2 = FUN_0056e210(0xffffffff);
  if ((((iVar1 != 0) || (iVar2 == 0)) || (iVar2 = *(int *)(iVar2 + 0xfc), iVar2 == 0)) ||
     ((*(byte *)(iVar2 + 0x36) & 7) != 2)) {
    iVar2 = iVar1;
  }
  return iVar2;
}

