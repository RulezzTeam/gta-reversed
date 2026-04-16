/*
 * Decompiled function
 * Entry address: 0x717c50
 * Signature: undefined FUN_00717c50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00717860 @ 0x717860 | (global)
 * TYPE: undefined * | undefined
 * TYPE: undefined1 * | undefined1
 */

void FUN_00717c50(void)

{
  undefined1 *puVar1;
  undefined *puVar2;
  
  puVar1 = &DAT_00c6ea20;
  do {
    FUN_00717860();
    *puVar1 = 0;
    puVar1 = puVar1 + 0x150;
  } while ((int)puVar1 < 0xc71420);
  puVar2 = &DAT_00c6e9a8;
  do {
    FUN_00717860();
    puVar2 = puVar2 + 0x150;
  } while ((int)puVar2 < 0xc713a8);
  return;
}

