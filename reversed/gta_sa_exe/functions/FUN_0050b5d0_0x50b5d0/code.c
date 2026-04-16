/*
 * Decompiled function
 * Entry address: 0x50b5d0
 * Signature: undefined FUN_0050b5d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00401a07 @ 0x401a07 | (global)
 * TYPE: int | int
 */

void FUN_0050b5d0(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x51) == '\x01') {
    FUN_00401a07();
    return;
  }
  return;
}

