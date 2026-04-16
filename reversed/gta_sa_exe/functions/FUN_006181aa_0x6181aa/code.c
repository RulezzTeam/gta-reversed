/*
 * Decompiled function
 * Entry address: 0x6181aa
 * Signature: undefined FUN_006181aa(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00681810 @ 0x681810 | (global)
 * CALLEE: FUN_006339b0 @ 0x6339b0 | (global)
 * TYPE: int | int
 */

bool FUN_006181aa(void)

{
  int iVar1;
  
  iVar1 = FUN_00681810(5);
  if (iVar1 == 0) {
    return false;
  }
  iVar1 = FUN_006339b0(0);
  return iVar1 != 0;
}

