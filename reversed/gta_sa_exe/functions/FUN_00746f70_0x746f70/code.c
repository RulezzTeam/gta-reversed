/*
 * Decompiled function
 * Entry address: 0x746f70
 * Signature: undefined FUN_00746f70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 */

void FUN_00746f70(void)

{
  int *piVar1;
  
  piVar1 = *(int **)(DAT_00c17054 + 0x1c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x20))(piVar1);
    (**(code **)(**(int **)(DAT_00c17054 + 0x1c) + 8))(*(int **)(DAT_00c17054 + 0x1c));
    *(undefined4 *)(DAT_00c17054 + 0x1c) = 0;
  }
  return;
}

