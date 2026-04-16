/*
 * Decompiled function
 * Entry address: 0x540750
 * Signature: undefined FUN_00540750(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

bool FUN_00540750(void)

{
  int in_ECX;
  
  if ((*(short *)(in_ECX + 0x10e) == 0) && (*(char *)(in_ECX + 0x11e) == '\0')) {
    return *(short *)(in_ECX + 0x1c) != 0;
  }
  return false;
}

