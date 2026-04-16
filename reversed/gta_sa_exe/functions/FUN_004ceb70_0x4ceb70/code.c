/*
 * Decompiled function
 * Entry address: 0x4ceb70
 * Signature: undefined FUN_004ceb70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004cea80 @ 0x4cea80 | (global)
 * TYPE: int | int
 */

void FUN_004ceb70(void)

{
  int in_ECX;
  
  *(byte *)(in_ECX + 0x2e) = *(byte *)(in_ECX + 0x2e) | 1;
  FUN_004cea80();
  return;
}

