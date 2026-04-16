/*
 * Decompiled function
 * Entry address: 0x4471b0
 * Signature: undefined thunk_FUN_01566e00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004dc6b0 @ 0x4dc6b0 | (global)
 * TYPE: undefined * | undefined
 */

void thunk_FUN_01566e00(void)

{
  undefined *puVar1;
  
  DAT_0096c024 = 0;
  puVar1 = &DAT_0096c098;
  do {
    FUN_004dc6b0();
    puVar1 = puVar1 + 0xd8;
  } while ((int)puVar1 < 0x96eac8);
  return;
}

