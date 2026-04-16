/*
 * Decompiled function
 * Entry address: 0x45a1b0
 * Signature: undefined FUN_0045a1b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00459390 @ 0x459390 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_0045a1b0(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_0097d884;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 4;
  } while ((int)puVar1 < 0x97f634);
  FUN_00459390();
  return;
}

