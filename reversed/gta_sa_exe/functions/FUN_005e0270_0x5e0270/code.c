/*
 * Decompiled function
 * Entry address: 0x5e0270
 * Signature: undefined FUN_005e0270(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00698ef0 @ 0x698ef0 | (global)
 * TYPE: int | int
 */

void FUN_005e0270(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x788) != 0) {
    FUN_00698ef0();
    *(undefined4 *)(in_ECX + 0x788) = 0;
  }
  return;
}

