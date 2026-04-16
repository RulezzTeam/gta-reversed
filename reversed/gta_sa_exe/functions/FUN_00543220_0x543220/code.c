/*
 * Decompiled function
 * Entry address: 0x543220
 * Signature: undefined FUN_00543220(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0054324d @ 0x54324d | (global)
 * CALLEE: FUN_004012fa @ 0x4012fa | (global)
 * TYPE: int | int
 */

void FUN_00543220(void)

{
  int in_ECX;
  
  if (-1 < (char)*(undefined4 *)(in_ECX + 0x40)) {
    FUN_0054324d();
    return;
  }
  FUN_004012fa();
  return;
}

