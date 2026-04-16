/*
 * Decompiled function
 * Entry address: 0x5336b0
 * Signature: undefined FUN_005336b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005523d0 @ 0x5523d0 | (global)
 * TYPE: int * | int
 */

void FUN_005336b0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *in_ECX;
  
  piVar2 = (int *)*in_ECX;
  piVar3 = piVar2;
  if (piVar2 != (int *)0x0) {
    while (*piVar3 != param_1) {
      piVar1 = piVar3 + 1;
      piVar3 = (int *)*piVar1;
      if ((int *)*piVar1 == (int *)0x0) {
        return;
      }
    }
    if (piVar2 == piVar3) {
      *in_ECX = piVar3[1];
    }
    if (piVar3[2] != 0) {
      *(int *)(piVar3[2] + 4) = piVar3[1];
    }
    if (piVar3[1] != 0) {
      *(int *)(piVar3[1] + 8) = piVar3[2];
    }
    FUN_005523d0(piVar3);
  }
  return;
}

