/*
 * Decompiled function
 * Entry address: 0x44db00
 * Signature: undefined FUN_0044db00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: byte | byte
 */

float10 FUN_0044db00(void)

{
  byte bVar1;
  int in_ECX;
  
  bVar1 = *(byte *)(in_ECX + 0xb);
  if ((bVar1 & 7) == 0) {
    return (float10)0.5 - (float10)(bVar1 >> 3 & 7) * (float10)0.5;
  }
  if ((bVar1 & 0x38) == 0) {
    return (float10)0.5 - (float10)(bVar1 & 7) * (float10)0.5;
  }
  return (float10)*(byte *)(in_ECX + 10) * (float10)0.011574074 + (float10)0.5;
}

