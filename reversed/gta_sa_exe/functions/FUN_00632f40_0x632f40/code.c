/*
 * Decompiled function
 * Entry address: 0x632f40
 * Signature: undefined FUN_00632f40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f86f0 @ 0x5f86f0 | (global)
 * CALLEE: FUN_005f85a0 @ 0x5f85a0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 */

undefined4 FUN_00632f40(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  
  FUN_005f86f0(param_1,*(undefined4 *)(in_ECX + 8));
  piVar1 = (int *)FUN_005f85a0(param_1);
  if (piVar1 != (int *)0x0) {
    *(int **)(in_ECX + 0x18) = piVar1;
    uVar2 = (**(code **)(*piVar1 + 0x10))();
    *(undefined4 *)(in_ECX + 0x1c) = uVar2;
    uVar2 = (**(code **)(*piVar1 + 4))();
    return uVar2;
  }
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 200;
  return 0;
}

