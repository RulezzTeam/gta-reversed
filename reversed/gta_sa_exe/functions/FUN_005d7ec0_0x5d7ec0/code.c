/*
 * Decompiled function
 * Entry address: 0x5d7ec0
 * Signature: undefined FUN_005d7ec0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d7d90 @ 0x5d7d90 | (global)
 * CALLEE: FUN_005d7100 @ 0x5d7100 | (global)
 * TYPE: int | int
 */

bool FUN_005d7ec0(void)

{
  int iVar1;
  
  iVar1 = FUN_005d7d90();
  if (iVar1 == 0) {
    return false;
  }
  iVar1 = FUN_005d7100();
  return iVar1 != 0;
}

