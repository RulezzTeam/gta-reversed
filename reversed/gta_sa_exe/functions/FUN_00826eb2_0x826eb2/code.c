/*
 * Decompiled function
 * Entry address: 0x826eb2
 * Signature: undefined FUN_00826eb2(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __controlfp @ 0x825136 | (global)
 */

void FUN_00826eb2(void)

{
  __controlfp(0x10000,0x30000);
  return;
}

