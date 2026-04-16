/*
 * Decompiled function
 * Entry address: 0x747000
 * Signature: undefined FUN_00747000(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 */

void FUN_00747000(void)

{
  int *piVar1;
  
  piVar1 = *(int **)(DAT_00c17054 + 0x18);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(DAT_00c17054 + 0x18) = 0;
  }
  return;
}

