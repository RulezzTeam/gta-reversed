/*
 * Decompiled function
 * Entry address: 0x4da510
 * Signature: undefined FUN_004da510(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte | byte
 */

float10 FUN_004da510(byte param_1)

{
  return (float10)0.3010299956639812 *
         (float10)*(int *)(&DAT_008ad914 + (uint)param_1 * 0x10) * (float10)0.01 * (float10)20.0;
}

