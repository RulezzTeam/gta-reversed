/*
 * Decompiled function
 * Entry address: 0x600f30
 * Signature: undefined FUN_00600f30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00681810 @ 0x681810 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00406471 @ 0x406471 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00600f30(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_00681810(0);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00681810(0);
    (**(code **)(*piVar2 + 0x10))();
    uVar3 = FUN_00406471();
    return uVar3;
  }
  return 0;
}

