/*
 * Decompiled function
 * Entry address: 0x5485e0
 * Signature: undefined FUN_005485e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005485f8 @ 0x5485f8 | (global)
 * CALLEE: FUN_0040128f @ 0x40128f | (global)
 * TYPE: int | int
 */

void FUN_005485e0(void)

{
  int in_ECX;
  
  if ((*(byte *)(in_ECX + 0x36) & 7) == 3) {
    FUN_005485f8();
    return;
  }
  FUN_0040128f();
  return;
}

