/*
 * Decompiled function
 * Entry address: 0x4d6c30
 * Signature: undefined FUN_004d6c30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_004d6c30(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  piVar2 = *(int **)(DAT_00b5f878 + param_1);
  puVar4 = (undefined4 *)*piVar2;
  while (puVar4 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar4;
    puVar1 = puVar4 + -1;
    puVar4 = puVar3;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
  }
  *piVar2 = param_2 + 4;
  *(int **)(param_2 + 8) = piVar2;
  return;
}

