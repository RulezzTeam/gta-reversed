/*
 * Decompiled function
 * Entry address: 0x59f400
 * Signature: undefined FUN_0059f400(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005523c0 @ 0x5523c0 | (global)
 * TYPE: int * | int
 */

void FUN_0059f400(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)FUN_005523c0(0xc);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    *piVar1 = in_ECX;
  }
  *(int **)(in_ECX + 0x138) = piVar1;
  piVar1[2] = 0;
  piVar1[1] = (int)DAT_00b9accc;
  if (DAT_00b9accc != (int *)0x0) {
    *(int **)((int)DAT_00b9accc + 8) = piVar1;
  }
  DAT_00b9accc = piVar1;
  return;
}

