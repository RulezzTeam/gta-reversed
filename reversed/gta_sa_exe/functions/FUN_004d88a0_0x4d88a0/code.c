/*
 * Decompiled function
 * Entry address: 0x4d88a0
 * Signature: undefined FUN_004d88a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004e0670 @ 0x4e0670 | (global)
 * TYPE: int | int
 */

void FUN_004d88a0(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 1) == '\0') {
    FUN_004e0670();
    return;
  }
  return;
}

