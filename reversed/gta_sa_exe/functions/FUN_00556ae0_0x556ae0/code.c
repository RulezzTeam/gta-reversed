/*
 * Decompiled function
 * Entry address: 0x556ae0
 * Signature: undefined FUN_00556ae0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00556800 @ 0x556800 | (global)
 * TYPE: undefined * | undefined
 */

void FUN_00556ae0(void)

{
  undefined *puVar1;
  
  puVar1 = &DAT_00b768b8;
  do {
    if (puVar1[0x325] != '\0') {
      FUN_00556800();
    }
    puVar1 = puVar1 + 0x328;
  } while ((int)puVar1 < 0xb781f8);
  return;
}

