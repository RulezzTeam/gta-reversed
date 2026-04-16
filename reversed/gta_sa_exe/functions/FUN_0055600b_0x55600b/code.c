/*
 * Decompiled function
 * Entry address: 0x55600b
 * Signature: undefined FUN_0055600b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_0055600b(void)

{
  int *in_ECX;
  int in_EDX;
  
  while ((*(char *)((int)in_ECX + 0x25) == '\0' || (*in_ECX != in_EDX))) {
    in_ECX = in_ECX + 0xca;
    if (0xb784f7 < (int)in_ECX) {
      return;
    }
  }
  return;
}

