/*
 * Decompiled function
 * Entry address: 0x6d2330
 * Signature: undefined FUN_006d2330(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: char | char
 */

void FUN_006d2330(char param_1)

{
  byte bVar1;
  int in_ECX;
  
  bVar1 = *(byte *)(in_ECX + 0x428);
  if (param_1 == '\0') {
    if ((bVar1 & 1) != 0) {
      *(byte *)(in_ECX + 0x428) = bVar1 & 0xfe;
      DAT_00969098 = DAT_00969098 + -1;
    }
  }
  else if ((bVar1 & 1) == 0) {
    *(byte *)(in_ECX + 0x428) = bVar1 | 1;
    DAT_00969098 = DAT_00969098 + 1;
    return;
  }
  return;
}

