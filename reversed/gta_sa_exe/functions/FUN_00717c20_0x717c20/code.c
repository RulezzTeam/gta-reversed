/*
 * Decompiled function
 * Entry address: 0x717c20
 * Signature: undefined FUN_00717c20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00717860 @ 0x717860 | (global)
 * TYPE: undefined1 * | undefined1
 */

void FUN_00717c20(void)

{
  undefined1 *puVar1;
  
  puVar1 = &DAT_00c6ea20;
  do {
    FUN_00717860();
    *puVar1 = 0;
    puVar1 = puVar1 + 0x150;
  } while ((int)puVar1 < 0xc71420);
  return;
}

