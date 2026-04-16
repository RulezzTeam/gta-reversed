/*
 * Decompiled function
 * Entry address: 0x609f30
 * Signature: undefined FUN_00609f30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00562570 @ 0x562570 | (global)
 * TYPE: int | int
 */

void FUN_00609f30(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x480) != 0) {
    FUN_00562570();
    return;
  }
  FUN_00562570();
  return;
}

