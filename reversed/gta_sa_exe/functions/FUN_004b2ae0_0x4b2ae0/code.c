/*
 * Decompiled function
 * Entry address: 0x4b2ae0
 * Signature: undefined FUN_004b2ae0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004b29e0 @ 0x4b29e0 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_004b2ae0(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_00a9b018;
  do {
    FUN_004b29e0();
    puVar1 = puVar1 + 4;
  } while ((int)puVar1 < 0xa9b098);
  return;
}

