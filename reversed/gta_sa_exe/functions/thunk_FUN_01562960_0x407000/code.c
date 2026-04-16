/*
 * Decompiled function
 * Entry address: 0x407000
 * Signature: undefined thunk_FUN_01562960(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined1 thunk_FUN_01562960(void)

{
  int in_ECX;
  
  if ((*(byte *)(in_ECX + 0x2f) != DAT_00b72914) && (*(byte *)(in_ECX + 0x2f) != 0xd)) {
    return 0;
  }
  return 1;
}

