/*
 * Decompiled function
 * Entry address: 0x46a890
 * Signature: undefined FUN_0046a890(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: byte | byte
 */

undefined1 FUN_0046a890(int param_1)

{
  byte bVar1;
  
  bVar1 = 0;
  do {
    if ((&DAT_00a448f0)[bVar1] == param_1) {
      return 1;
    }
    bVar1 = bVar1 + 1;
  } while (bVar1 < 0x14);
  return 0;
}

