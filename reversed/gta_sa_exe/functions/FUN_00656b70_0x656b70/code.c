/*
 * Decompiled function
 * Entry address: 0x656b70
 * Signature: undefined FUN_00656b70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_006542e0 @ 0x6542e0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_00656b70(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if (iVar1 == 0x386) {
    uVar2 = FUN_006542e0(param_1);
    return uVar2;
  }
  if (iVar1 == 0x389) {
    return 0;
  }
  return 0;
}

