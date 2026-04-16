/*
 * Decompiled function
 * Entry address: 0x61f9b0
 * Signature: undefined FUN_0061f9b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00600fb0 @ 0x600fb0 | (global)
 * CALLEE: FUN_00681810 @ 0x681810 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_0061f9b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_00600fb0();
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00681810(0);
    uVar3 = (**(code **)(*piVar2 + 0x18))(param_1,param_2,param_3);
    return uVar3;
  }
  return 1;
}

