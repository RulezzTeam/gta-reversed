/*
 * Decompiled function
 * Entry address: 0x44d3e0
 * Signature: undefined thunk_FUN_01561710(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: byte | byte
 */

undefined4 thunk_FUN_01561710(int param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0x1a) >> 4;
  if ((bVar1 != 1) && (bVar1 != 2)) {
    return 1;
  }
  return 0;
}

