/*
 * Decompiled function
 * Entry address: 0x6422c0
 * Signature: undefined FUN_006422c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0063bec0 @ 0x63bec0 | (global)
 * CALLEE: FUN_00673d00 @ 0x673d00 | (global)
 * CALLEE: FUN_00681af0 @ 0x681af0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_006422c0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_ECX;
  
  iVar2 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if ((iVar2 != 200) && (iVar2 != 0x2c0)) {
    return 0;
  }
  uVar3 = FUN_0063bec0(0x516);
  piVar1 = *(int **)(*(int *)(param_1 + 0x47c) + 0x14);
  if ((piVar1 == (int *)0x0) || (iVar2 = (**(code **)(*piVar1 + 0x10))(), iVar2 != 0x390)) {
    uVar4 = FUN_00673d00(param_1);
    FUN_00681af0(uVar4,4,0);
  }
  return uVar3;
}

