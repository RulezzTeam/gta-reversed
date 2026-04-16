/*
 * Decompiled function
 * Entry address: 0x46a810
 * Signature: undefined FUN_0046a810(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: byte | byte
 */

undefined1 FUN_0046a810(int param_1)

{
  byte bVar1;
  
  bVar1 = 0;
  do {
    if ((&DAT_00a44940)[bVar1] == param_1) {
      return 1;
    }
    bVar1 = bVar1 + 1;
  } while (bVar1 < 0x28);
  return 0;
}

