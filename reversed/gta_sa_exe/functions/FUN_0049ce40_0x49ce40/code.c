/*
 * Decompiled function
 * Entry address: 0x49ce40
 * Signature: undefined FUN_0049ce40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007323a0 @ 0x7323a0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

void FUN_0049ce40(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  iVar3 = param_1;
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x18) + 0x20) + 4);
  uVar2 = *(undefined4 *)(iVar1 + 4);
  uVar4 = FUN_007323a0(param_1);
  uVar5 = FUN_007323a0(param_1);
  param_1 = CONCAT13((char)(((uVar4 & 0xff) * (uVar5 & 0xffff)) / 0xff),(int3)uVar2);
  *(int *)(iVar1 + 4) = param_1;
  (**(code **)(iVar3 + 0x48))(iVar3);
  return;
}

