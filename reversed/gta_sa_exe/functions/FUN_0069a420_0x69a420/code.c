/*
 * Decompiled function
 * Entry address: 0x69a420
 * Signature: undefined FUN_0069a420(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00699e20 @ 0x699e20 | (global)
 * TYPE: int | int
 */

void FUN_0069a420(void)

{
  int *piVar1;
  int *in_ECX;
  int iVar2;
  
  iVar2 = *in_ECX;
  piVar1 = in_ECX;
  if (0 < iVar2) {
    do {
      piVar1 = piVar1 + 1;
      if ((*(byte *)(*piVar1 + 0x474) & 0x20) != 0) {
        *piVar1 = 0;
        *in_ECX = *in_ECX + -1;
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  FUN_00699e20();
  return;
}

