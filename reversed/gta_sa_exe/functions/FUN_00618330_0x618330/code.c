/*
 * Decompiled function
 * Entry address: 0x618330
 * Signature: undefined FUN_00618330(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00681810 @ 0x681810 | (global)
 * CALLEE: FUN_006339b0 @ 0x6339b0 | (global)
 * CALLEE: FUN_00633c70 @ 0x633c70 | (global)
 * CALLEE: FUN_00617e60 @ 0x617e60 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00618330(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00681810(5);
  if (iVar1 != 0) {
    iVar1 = FUN_006339b0(param_2);
    if (iVar1 != 0) {
      FUN_00633c70();
      uVar2 = FUN_00617e60();
      return uVar2;
    }
  }
  return 0;
}

