/*
 * Decompiled function
 * Entry address: 0x5411b0
 * Signature: undefined FUN_005411b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

bool FUN_005411b0(void)

{
  int in_ECX;
  
  if (*(short *)(in_ECX + 0x10e) != 0) {
    return false;
  }
  return *(short *)(in_ECX + 0x12) != 0;
}

