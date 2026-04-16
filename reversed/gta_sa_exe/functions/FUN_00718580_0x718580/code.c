/*
 * Decompiled function
 * Entry address: 0x718580
 * Signature: undefined FUN_00718580(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00717d30 @ 0x717d30 | (global)
 * TYPE: undefined * | undefined
 */

void FUN_00718580(void)

{
  undefined *puVar1;
  
  if (DAT_00a43088 != '\x01') {
    puVar1 = &DAT_00c6e9a8;
    do {
      if (puVar1[0x78] != '\0') {
        FUN_00717d30();
      }
      puVar1 = puVar1 + 0x150;
    } while ((int)puVar1 < 0xc713a8);
  }
  return;
}

