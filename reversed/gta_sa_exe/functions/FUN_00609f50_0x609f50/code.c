/*
 * Decompiled function
 * Entry address: 0x609f50
 * Signature: undefined FUN_00609f50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00562540 @ 0x562540 | (global)
 * TYPE: int | int
 */

void FUN_00609f50(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x480) != 0) {
    FUN_00562540();
    return;
  }
  FUN_00562540();
  return;
}

