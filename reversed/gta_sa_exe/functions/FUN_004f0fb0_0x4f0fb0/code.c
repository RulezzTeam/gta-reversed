/*
 * Decompiled function
 * Entry address: 0x4f0fb0
 * Signature: undefined FUN_004f0fb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004eeaa0 @ 0x4eeaa0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: char | char
 * TYPE: int * | int
 */

void FUN_004f0fb0(void)

{
  int *piVar1;
  char cVar2;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 8) != 0) && ((*(byte *)(in_ECX + 0x5c) & 1) != 0)) {
    cVar2 = FUN_004eeaa0(*(int *)(in_ECX + 8),0xc2c80000,0xffffffff,1);
    if (cVar2 == '\0') {
      (**(code **)(**(int **)(in_ECX + 8) + 0x48))(*(int **)(in_ECX + 8));
    }
  }
  if (*(int *)(in_ECX + 8) != 0) {
    DAT_00b5f898 = DAT_00b5f898 + -1;
  }
  piVar1 = *(int **)(in_ECX + 8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = *(int **)(in_ECX + 0xc);
  *(undefined4 *)(in_ECX + 8) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined1 *)(in_ECX + 0x38) = 0;
  return;
}

