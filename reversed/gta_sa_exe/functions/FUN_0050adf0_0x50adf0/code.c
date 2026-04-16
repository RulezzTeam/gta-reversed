/*
 * Decompiled function
 * Entry address: 0x50adf0
 * Signature: undefined FUN_0050adf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined1 FUN_0050adf0(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x51) == '\0') {
    return 2;
  }
  return *(short *)(in_ECX + 0xc30) == 1;
}

