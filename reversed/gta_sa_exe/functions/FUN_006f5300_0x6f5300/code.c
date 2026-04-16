/*
 * Decompiled function
 * Entry address: 0x6f5300
 * Signature: undefined FUN_006f5300(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: byte | byte
 */

int FUN_006f5300(byte param_1)

{
  int in_ECX;
  
  if ((0xae < param_1) && (param_1 < 0xbb)) {
    return (uint)param_1 * 0x3c + 0x9a50 + in_ECX;
  }
  return in_ECX + 0xc354;
}

