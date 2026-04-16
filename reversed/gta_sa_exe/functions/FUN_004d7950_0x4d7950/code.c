/*
 * Decompiled function
 * Entry address: 0x4d7950
 * Signature: undefined FUN_004d7950(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_004d7950(undefined4 *param_1)

{
  int *piVar1;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 8) != 0) && (piVar1 = *(int **)(in_ECX + 0xc), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x4c))(piVar1,*param_1,param_1[1],param_1[2],1);
  }
  return;
}

