/*
 * Decompiled function
 * Entry address: 0x698740
 * Signature: undefined FUN_00698740(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * TYPE: int * | int
 */

void FUN_00698740(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_00c197d8;
  do {
    if (((char)piVar1[-4] != '\0') && (param_1 == *piVar1)) {
      if (*piVar1 != 0) {
        FUN_00571a00(piVar1);
      }
      DAT_00c197a4 = DAT_00c197a4 + -1;
      *(undefined1 *)(piVar1 + -4) = 0;
      *piVar1 = 0;
    }
    piVar1 = piVar1 + 7;
  } while ((int)piVar1 < 0xc1a2c8);
  return;
}

