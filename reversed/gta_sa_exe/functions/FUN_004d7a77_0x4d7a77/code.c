/*
 * Decompiled function
 * Entry address: 0x4d7a77
 * Signature: undefined FUN_004d7a77(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

void FUN_004d7a77(void)

{
  int *piVar1;
  int in_ECX;
  int unaff_EDI;
  
  if (*(int *)(in_ECX + 0x3c) != unaff_EDI) {
    piVar1 = *(int **)(in_ECX + 8);
    *(int *)(in_ECX + 0x3c) = unaff_EDI;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x44))(piVar1);
    }
  }
  *(int *)(in_ECX + 0x40) = unaff_EDI;
  return;
}

