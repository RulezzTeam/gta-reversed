/*
 * Decompiled function
 * Entry address: 0x698710
 * Signature: undefined FUN_00698710(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00552470 @ 0x552470 | (global)
 * TYPE: undefined1 * | undefined1
 */

void FUN_00698710(void)

{
  undefined1 *puVar1;
  
  DAT_00c197a4 = 0;
  FUN_00552470();
  puVar1 = &DAT_00c197c8;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 0x1c;
  } while ((int)puVar1 < 0xc1a2b8);
  return;
}

