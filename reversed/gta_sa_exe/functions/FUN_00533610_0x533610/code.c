/*
 * Decompiled function
 * Entry address: 0x533610
 * Signature: undefined FUN_00533610(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00409b8d @ 0x552390 | (global)
 * TYPE: int * | int
 */

void FUN_00533610(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *in_ECX;
  int *piVar4;
  
  piVar1 = (int *)*in_ECX;
  piVar4 = (int *)0x0;
  piVar2 = piVar1;
  if (piVar1 != (int *)0x0) {
    while (piVar3 = piVar2, *piVar3 != param_1) {
      piVar2 = (int *)piVar3[1];
      piVar4 = piVar3;
      if ((int *)piVar3[1] == (int *)0x0) {
        return;
      }
    }
    if (piVar1 == piVar3) {
      *in_ECX = piVar3[1];
      thunk_FUN_00409b8d(piVar3);
      return;
    }
    if (piVar4 != (int *)0x0) {
      piVar4[1] = piVar3[1];
    }
    thunk_FUN_00409b8d(piVar3);
  }
  return;
}

