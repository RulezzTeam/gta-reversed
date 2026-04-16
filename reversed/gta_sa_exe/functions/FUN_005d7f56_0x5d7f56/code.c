/*
 * Decompiled function
 * Entry address: 0x5d7f56
 * Signature: undefined FUN_005d7f56(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d6e90 @ 0x5d6e90 | (global)
 * TYPE: bool | bool
 * TYPE: int | int
 */

undefined4 FUN_005d7f56(void)

{
  int in_EAX;
  int iVar1;
  int unaff_ESI;
  bool in_ZF;
  
  if ((!in_ZF) && (in_EAX != 0x53f20098)) {
    iVar1 = FUN_005d6e90();
    if ((iVar1 == 0) || (*(int *)(unaff_ESI + 0x30) == 0)) {
      return 0;
    }
  }
  return 1;
}

