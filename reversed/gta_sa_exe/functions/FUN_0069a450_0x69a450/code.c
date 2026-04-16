/*
 * Decompiled function
 * Entry address: 0x69a450
 * Signature: undefined FUN_0069a450(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00600ee0 @ 0x600ee0 | (global)
 * CALLEE: FUN_00699e20 @ 0x699e20 | (global)
 * TYPE: int * | int
 */

void FUN_0069a450(int param_1)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  int iVar3;
  
  iVar3 = *in_ECX;
  piVar1 = in_ECX;
  if (0 < iVar3) {
    do {
      iVar2 = FUN_00600ee0(1000);
      if (((iVar2 == 0) || (*(int *)(iVar2 + 0x10) == 0)) ||
         (*(int *)(*(int *)(iVar2 + 0x10) + 0x598) != param_1)) {
        piVar1[1] = 0;
        *in_ECX = *in_ECX + -1;
      }
      iVar3 = iVar3 + -1;
      piVar1 = piVar1 + 1;
    } while (iVar3 != 0);
  }
  FUN_00699e20();
  return;
}

