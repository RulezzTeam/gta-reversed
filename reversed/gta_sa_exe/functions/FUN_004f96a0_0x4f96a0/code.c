/*
 * Decompiled function
 * Entry address: 0x4f96a0
 * Signature: undefined FUN_004f96a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

void FUN_004f96a0(int *param_1)

{
  int *piVar1;
  int in_ECX;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  piVar1 = *(int **)(in_ECX + 4);
  if (*(char *)(in_ECX + 0x80) == '\x04') {
    (**(code **)(*piVar1 + 100))((int)DAT_008cbd4c,&iStack_c);
  }
  else {
    if (piVar1[5] == 0) {
      piVar1 = piVar1 + 1;
    }
    else {
      piVar1 = (int *)(piVar1[5] + 0x30);
    }
    iStack_c = *piVar1;
    iStack_8 = piVar1[1];
    iStack_4 = piVar1[2];
  }
  *param_1 = iStack_c;
  param_1[1] = iStack_8;
  param_1[2] = iStack_4;
  return;
}

