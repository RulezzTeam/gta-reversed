/*
 * Decompiled function
 * Entry address: 0x6577f0
 * Signature: undefined FUN_006577f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005e7ec0 @ 0x5e7ec0 | (global)
 * CALLEE: FUN_00656000 @ 0x656000 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_006577f0(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if (iVar1 == 0x386) {
    FUN_005e7ec0();
  }
  FUN_00656000(param_1);
  return;
}

