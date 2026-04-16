/*
 * Decompiled function
 * Entry address: 0x726aa0
 * Signature: undefined FUN_00726aa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00721ee0 @ 0x721ee0 | (global)
 * CALLEE: FUN_00723fb0 @ 0x723fb0 | (global)
 * CALLEE: FUN_007229c0 @ 0x7229c0 | (global)
 * CALLEE: FUN_007227b0 @ 0x7227b0 | (global)
 * TYPE: int * | int
 */

void FUN_00726aa0(void)

{
  int *piVar1;
  
  piVar1 = &DAT_00c7ca08;
  do {
    if (*piVar1 != 0) {
      FUN_00721ee0();
    }
    piVar1 = piVar1 + 0x15;
  } while ((int)piVar1 < 0xc7cb58);
  FUN_00723fb0();
  FUN_007229c0();
  FUN_007227b0();
  return;
}

