/*
 * Decompiled function
 * Entry address: 0x69a4c0
 * Signature: undefined FUN_0069a4c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0073b1c0 @ 0x73b1c0 | (global)
 * CALLEE: FUN_00699e20 @ 0x699e20 | (global)
 * TYPE: char | char
 * TYPE: int * | int
 */

void FUN_0069a4c0(int *param_1)

{
  char cVar1;
  int *in_ECX;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  piVar3 = param_1;
  if (0 < *param_1) {
    do {
      piVar3 = piVar3 + 1;
      cVar1 = FUN_0073b1c0();
      if (cVar1 == '\0') {
        if (*in_ECX < 0x1e) {
          in_ECX[*in_ECX + 1] = *piVar3;
          *in_ECX = *in_ECX + 1;
        }
        *piVar3 = 0;
        *param_1 = *param_1 + -1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *param_1);
  }
  FUN_00699e20();
  return;
}

