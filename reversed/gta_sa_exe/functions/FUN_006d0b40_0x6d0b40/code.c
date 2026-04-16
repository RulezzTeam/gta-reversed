/*
 * Decompiled function
 * Entry address: 0x6d0b40
 * Signature: undefined FUN_006d0b40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0040f9e0 @ 0x40f9e0 | (global)
 * TYPE: undefined * | undefined
 */

void FUN_006d0b40(void)

{
  undefined *puVar1;
  
  puVar1 = &DAT_00c1cc78;
  do {
    if (*(int *)(puVar1 + 0x2c) != 0) {
      FUN_0040f9e0();
    }
    puVar1 = puVar1 + 0x30;
  } while ((int)puVar1 < 0xc1cd38);
  return;
}

