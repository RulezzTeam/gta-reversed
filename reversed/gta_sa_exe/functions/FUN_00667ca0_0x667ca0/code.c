/*
 * Decompiled function
 * Entry address: 0x667ca0
 * Signature: undefined FUN_00667ca0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0040586c @ 0x40586c | (global)
 * TYPE: int | int
 */

void FUN_00667ca0(void)

{
  int in_ECX;
  
  if ((*(byte *)(in_ECX + 0x1c) & 0x10) != 0) {
    FUN_0040586c();
    return;
  }
  return;
}

