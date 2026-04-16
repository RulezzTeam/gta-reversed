/*
 * Decompiled function
 * Entry address: 0x53ff70
 * Signature: undefined FUN_0053ff70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

bool FUN_0053ff70(void)

{
  int in_ECX;
  
  if (*(short *)(in_ECX + 0x10e) != 0) {
    return false;
  }
  return *(short *)(in_ECX + 0x26) != 0;
}

