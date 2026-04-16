/*
 * Decompiled function
 * Entry address: 0x65afe0
 * Signature: undefined FUN_0065afe0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * CALLEE: FUN_0065a110 @ 0x65a110 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_0065afe0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if (iVar1 == 0x19d) {
    uVar2 = FUN_0065a110(0x516,param_1);
    return uVar2;
  }
  if (iVar1 == 0x386) {
    FUN_005effe0(0x45,0,0x3f800000,0,0,0);
    uVar2 = FUN_0065a110(0x19d,param_1);
    return uVar2;
  }
  return 0;
}

