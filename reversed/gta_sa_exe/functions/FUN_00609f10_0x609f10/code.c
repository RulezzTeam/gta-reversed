/*
 * Decompiled function
 * Entry address: 0x609f10
 * Signature: undefined FUN_00609f10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00562470 @ 0x562470 | (global)
 * TYPE: int | int
 */

void FUN_00609f10(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x480) != 0) {
    FUN_00562470();
    return;
  }
  FUN_00562470();
  return;
}

