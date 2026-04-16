/*
 * Decompiled function
 * Entry address: 0x5e4228
 * Signature: undefined FUN_005e4228(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * TYPE: int * | int
 */

undefined4 FUN_005e4228(void)

{
  int iVar1;
  int in_ECX;
  int *unaff_EDI;
  
  iVar1 = (in_ECX - *unaff_EDI) / 0x7c4;
  iVar1 = (int)((uint)*(byte *)(unaff_EDI[1] + iVar1) + iVar1 * 0x100) >> 8;
  if ((iVar1 < 0) || (0x8b < iVar1)) {
    return 0;
  }
  if ((*(int *)(in_ECX + 0xb0) == 0) && (iVar1 = FUN_0056e210(0xffffffff), in_ECX != iVar1)) {
    return 0;
  }
  return 1;
}

