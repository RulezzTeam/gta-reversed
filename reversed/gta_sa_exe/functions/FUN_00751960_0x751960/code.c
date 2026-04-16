/*
 * Decompiled function
 * Entry address: 0x751960
 * Signature: undefined FUN_00751960(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00751960(undefined4 param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  *(undefined4 *)(DAT_00c925b0 + param_2) = 0;
  piVar3 = *(int **)(param_2 + 0x2c);
  while (piVar3 != (int *)(param_2 + 0x2c)) {
    piVar1 = piVar3 + -3;
    piVar2 = (int *)*piVar3;
    *(int *)piVar3[1] = *piVar3;
    *(int *)(*piVar3 + 4) = piVar3[1];
    *(int *)piVar3[-2] = *piVar1;
    *(int *)(*piVar1 + 4) = piVar3[-2];
    (**(code **)(DAT_00c97b24 + 0x148))(*(undefined4 *)(DAT_00c9259c + 4 + DAT_00c97b24),piVar1);
    piVar3 = piVar2;
  }
  **(undefined4 **)(param_2 + 0x38) = *(undefined4 *)(param_2 + 0x34);
  *(undefined4 *)(*(int *)(param_2 + 0x34) + 4) = *(undefined4 *)(param_2 + 0x38);
  return param_1;
}

