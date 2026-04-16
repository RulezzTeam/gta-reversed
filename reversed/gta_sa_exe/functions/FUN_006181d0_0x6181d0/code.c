/*
 * Decompiled function
 * Entry address: 0x6181d0
 * Signature: undefined FUN_006181d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00681810 @ 0x681810 | (global)
 * CALLEE: FUN_006339b0 @ 0x6339b0 | (global)
 * CALLEE: FUN_00634120 @ 0x634120 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_006181d0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00681810(5);
  if (iVar1 != 0) {
    iVar1 = FUN_006339b0(0);
    if (iVar1 != 0) {
      uVar2 = FUN_00634120();
      return uVar2;
    }
  }
  return 0;
}

