/*
 * Decompiled function
 * Entry address: 0x4e3f50
 * Signature: undefined FUN_004e3f50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined1 FUN_004e3f50(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x90) == '\0') {
    return 0;
  }
  return *(undefined1 *)(in_ECX + 0x98);
}

