/*
 * Decompiled function
 * Entry address: 0x1096300
 * Signature: undefined FUN_01096300(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

int FUN_01096300(int *param_1)

{
  int *in_ECX;
  int iStack_330;
  undefined1 auStack_32c [800];
  int iStack_c;
  int iStack_8;
  
  if (param_1 == (int *)0x0) {
    iStack_8 = 5;
  }
  else {
    iStack_c = 100;
    iStack_8 = (**(code **)(*in_ECX + 0x3c))(auStack_32c,&iStack_c);
    if (iStack_8 == 0) {
      *param_1 = (&iStack_330)[iStack_c * 2] + -1;
    }
  }
  return iStack_8;
}

