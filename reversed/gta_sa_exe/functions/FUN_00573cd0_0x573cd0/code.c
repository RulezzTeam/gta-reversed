/*
 * Decompiled function
 * Entry address: 0x573cd0
 * Signature: undefined FUN_00573cd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined1 FUN_00573cd0(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x85) != *(char *)(in_ECX + 0x84)) {
    *(char *)(in_ECX + 0x85) = *(char *)(in_ECX + 0x84);
    return 1;
  }
  return 0;
}

