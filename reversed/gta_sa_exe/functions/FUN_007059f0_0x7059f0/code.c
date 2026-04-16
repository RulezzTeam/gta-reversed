/*
 * Decompiled function
 * Entry address: 0x7059f0
 * Signature: undefined FUN_007059f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_007059f0(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x10) != '\0') {
    return *(undefined4 *)(in_ECX + 0x18);
  }
  return *(undefined4 *)(in_ECX + 0xc);
}

