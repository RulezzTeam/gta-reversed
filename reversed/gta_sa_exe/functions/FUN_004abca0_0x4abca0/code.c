/*
 * Decompiled function
 * Entry address: 0x4abca0
 * Signature: undefined FUN_004abca0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_004abca0(void)

{
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x40) != '\0') && (*(char *)(in_ECX + 0xc) != '\0')) {
    return 1;
  }
  return 0;
}

