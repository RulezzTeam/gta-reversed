/*
 * Decompiled function
 * Entry address: 0x6182b0
 * Signature: undefined FUN_006182b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00681810 @ 0x681810 | (global)
 * CALLEE: FUN_006339b0 @ 0x6339b0 | (global)
 * TYPE: int | int
 */

bool FUN_006182b0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00681810(5);
  if (iVar1 == 0) {
    return false;
  }
  iVar1 = FUN_006339b0(param_1 + 1);
  return iVar1 != 0;
}

