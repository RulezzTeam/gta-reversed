/*
 * Decompiled function
 * Entry address: 0x4f1a90
 * Signature: undefined FUN_004f1a90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004eeaa0 @ 0x4eeaa0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_004f1a90(char param_1)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_004eeaa0(*(undefined4 *)(in_ECX + 8),0xc2c80000,0x23,1);
  if (cVar1 == '\0') {
    (**(code **)(**(int **)(in_ECX + 8) + 0x48))(*(int **)(in_ECX + 8));
  }
  if (param_1 != '\0') {
    *(undefined4 *)(in_ECX + 0x60074) = 0xfffffffb;
    *(undefined4 *)(in_ECX + 0x60084) = 0;
  }
  return;
}

