/*
 * Decompiled function
 * Entry address: 0x5389e0
 * Signature: undefined FUN_005389e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00804130 @ 0x804130 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_005389e0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_00804130();
  uVar2 = (**(code **)(iVar1 + 0x28))(param_1);
  iVar1 = FUN_00804130();
  (**(code **)(iVar1 + 0x20))(param_1,0,2);
  iVar1 = FUN_00804130();
  uVar3 = (**(code **)(iVar1 + 0x28))(param_1);
  iVar1 = FUN_00804130();
  (**(code **)(iVar1 + 0x20))(param_1,uVar2,0);
  return uVar3;
}

