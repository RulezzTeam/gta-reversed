/*
 * Decompiled function
 * Entry address: 0x585940
 * Signature: undefined FUN_00585940(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00727240 @ 0x727240 | (global)
 * CALLEE: FUN_00584bf0 @ 0x584bf0 | (global)
 * TYPE: undefined * | undefined
 */

void FUN_00585940(void)

{
  undefined *puVar1;
  
  puVar1 = &DAT_00baa250;
  do {
    FUN_00727240();
    puVar1 = puVar1 + 4;
  } while ((int)puVar1 < 0xbaa350);
  FUN_00584bf0();
  return;
}

