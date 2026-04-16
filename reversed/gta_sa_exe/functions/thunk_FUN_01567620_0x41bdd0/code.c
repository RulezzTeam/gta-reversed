/*
 * Decompiled function
 * Entry address: 0x41bdd0
 * Signature: undefined thunk_FUN_01567620(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: char | char
 */

void thunk_FUN_01567620(char param_1)

{
  int in_ECX;
  
  if ((*(byte *)(in_ECX + 0x42d) & 2) == 0) {
    *(byte *)(in_ECX + 0x428) =
         *(byte *)(in_ECX + 0x428) ^ (param_1 << 4 ^ *(byte *)(in_ECX + 0x428)) & 0x10;
    return;
  }
  *(byte *)(in_ECX + 0x428) = *(byte *)(in_ECX + 0x428) & 0xef;
  return;
}

