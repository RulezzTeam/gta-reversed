/*
 * Decompiled function
 * Entry address: 0x540700
 * Signature: undefined FUN_00540700(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

bool FUN_00540700(void)

{
  int in_ECX;
  
  if ((*(short *)(in_ECX + 0x10e) == 0) && (*(char *)(in_ECX + 0x11a) == '\0')) {
    return *(short *)(in_ECX + 0x24) != 0;
  }
  return false;
}

