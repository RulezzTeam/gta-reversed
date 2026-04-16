/*
 * Decompiled function
 * Entry address: 0x4d79a0
 * Signature: undefined FUN_004d79a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

int * FUN_004d79a0(void)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  undefined4 uStack_4;
  
  piVar1 = *(int **)(in_ECX + 8);
  piVar2 = (int *)0x0;
  uStack_4 = 0;
  if (piVar1 != (int *)0x0) {
    piVar2 = piVar1;
    (**(code **)(*piVar1 + 0x10))(piVar1,&uStack_4,0);
  }
  return piVar2;
}

