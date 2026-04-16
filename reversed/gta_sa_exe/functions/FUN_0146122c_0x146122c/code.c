/*
 * Decompiled function
 * Entry address: 0x146122c
 * Signature: undefined FUN_0146122c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

int FUN_0146122c(int *param_1)

{
  int iVar1;
  int *in_ECX;
  undefined1 auStack_324 [10];
  char cStack_31a;
  int iStack_318;
  int iStack_8;
  
  if (param_1 == (int *)0x0) {
    iVar1 = 5;
  }
  else {
    iStack_8 = 99;
    iVar1 = (**(code **)(*in_ECX + 0x3c))(auStack_324,&iStack_8);
    if (iVar1 == 0) {
      if (iStack_8 < 2) {
        iVar1 = 1;
      }
      else {
        if (cStack_31a == -0x56) {
          *param_1 = iStack_318;
        }
        else {
          *param_1 = iStack_318 + -0x96;
        }
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}

