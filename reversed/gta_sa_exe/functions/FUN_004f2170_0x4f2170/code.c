/*
 * Decompiled function
 * Entry address: 0x4f2170
 * Signature: undefined FUN_004f2170(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d7990 @ 0x4d7990 | (global)
 * CALLEE: FUN_004eeaa0 @ 0x4eeaa0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_004f2170(void)

{
  char cVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    cVar1 = FUN_004d7990();
    if (cVar1 != '\0') {
      cVar1 = FUN_004eeaa0(*(undefined4 *)(in_ECX + 8),0xc2c80000,0x23,1);
      if (cVar1 == '\0') {
        (**(code **)(**(int **)(in_ECX + 8) + 0x48))(*(int **)(in_ECX + 8));
      }
      *(undefined4 *)(in_ECX + 0x60074) = 0xfffffff9;
    }
  }
  return;
}

