/*
 * Decompiled function
 * Entry address: 0x629570
 * Signature: undefined FUN_00629570(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00622450 @ 0x622450 | (global)
 * CALLEE: FUN_00622320 @ 0x622320 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_00629570(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0x10);
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_00571a00(piVar1);
    *piVar1 = 0;
  }
  iVar2 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if (iVar2 == 200) {
    uVar3 = FUN_00622320(0x516,param_1);
    return uVar3;
  }
  if (iVar2 == 0x1a6) {
    uVar3 = FUN_00622320(0x516,param_1);
    return uVar3;
  }
  if (iVar2 == 1000) {
    iVar2 = FUN_00622450(param_1,0);
    *piVar1 = iVar2;
    if (iVar2 == 0) {
      uVar3 = FUN_00622320(0x1a6,param_1);
      return uVar3;
    }
    FUN_00571b70(piVar1);
    uVar3 = FUN_00622320(1000,param_1);
    return uVar3;
  }
  return 0;
}

