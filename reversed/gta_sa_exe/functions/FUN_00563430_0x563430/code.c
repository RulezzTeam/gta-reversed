/*
 * Decompiled function
 * Entry address: 0x563430
 * Signature: undefined FUN_00563430(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006019b0 @ 0x6019b0 | (global)
 * TYPE: int | int
 */

void FUN_00563430(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00b9acc8;
  if (DAT_00b7cb89 == '\0') {
    while (piVar2 != (int *)0x0) {
      iVar1 = *piVar2;
      piVar2 = (int *)piVar2[1];
      if ((*(byte *)(iVar1 + 0x36) & 7) == 3) {
        FUN_006019b0();
      }
    }
  }
  return;
}

