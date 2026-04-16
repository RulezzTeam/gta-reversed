/*
 * Decompiled function
 * Entry address: 0x60a020
 * Signature: undefined FUN_0060a020(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0050ab10 @ 0x50ab10 | (global)
 * TYPE: int | int
 */

void FUN_0060a020(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x530) == 0xc) {
    FUN_0050ab10();
    return;
  }
  return;
}

