/*
 * Decompiled function
 * Entry address: 0x474800
 * Signature: undefined FUN_00474800(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004d3990 @ 0x4d3990 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00474800(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)(&DAT_00a9b0c8)[param_1];
  iVar2 = (**(code **)(*piVar1 + 0x38))();
  iVar3 = FUN_004d3990(param_2);
  if (iVar2 == iVar3) {
    return 0;
  }
  (**(code **)(*piVar1 + 0x30))(param_2);
  (**(code **)(*piVar1 + 0x34))();
  return 1;
}

