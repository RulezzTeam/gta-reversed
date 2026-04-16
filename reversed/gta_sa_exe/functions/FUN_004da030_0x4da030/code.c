/*
 * Decompiled function
 * Entry address: 0x4da030
 * Signature: undefined FUN_004da030(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte | byte
 * TYPE: int | int
 */

undefined4 FUN_004da030(void)

{
  byte bVar1;
  int in_ECX;
  
  bVar1 = *(byte *)(in_ECX + 0x36) & 7;
  if ((1 < bVar1) && (bVar1 < 5)) {
    return 1;
  }
  return 0;
}

