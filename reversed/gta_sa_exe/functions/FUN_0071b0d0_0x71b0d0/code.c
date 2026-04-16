/*
 * Decompiled function
 * Entry address: 0x71b0d0
 * Signature: undefined FUN_0071b0d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0071aa10 @ 0x71aa10 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_0071b0d0(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_00c71bf8;
  do {
    if (*(char *)((int)puVar1 + 0x6d) != '\0') {
      FUN_0071aa10();
    }
    puVar1 = puVar1 + 0x1c;
  } while ((int)puVar1 < 0xc72fa8);
  return;
}

