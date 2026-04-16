/*
 * Decompiled function
 * Entry address: 0x558d70
 * Signature: undefined FUN_00558d70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00557530 @ 0x557530 | (global)
 * TYPE: undefined * | undefined
 */

void FUN_00558d70(void)

{
  undefined *puVar1;
  
  if (DAT_00a43088 != '\x01') {
    puVar1 = &DAT_00b768b8;
    do {
      if (puVar1[0x325] != '\0') {
        FUN_00557530();
      }
      puVar1 = puVar1 + 0x328;
    } while ((int)puVar1 < 0xb781f8);
  }
  return;
}

