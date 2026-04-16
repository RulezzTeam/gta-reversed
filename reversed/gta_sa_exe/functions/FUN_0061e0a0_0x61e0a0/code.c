/*
 * Decompiled function
 * Entry address: 0x61e0a0
 * Signature: undefined FUN_0061e0a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined1 FUN_0061e0a0(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 9) = 1;
  if ((*(char *)(in_ECX + 0x10) < '\x02') && (*(char *)(in_ECX + 0xf) < '\x02')) {
    *(undefined1 *)(in_ECX + 0xf) = 6;
    return 1;
  }
  return 0;
}

