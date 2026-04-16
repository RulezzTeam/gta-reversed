/*
 * Decompiled function
 * Entry address: 0x6d1150
 * Signature: undefined FUN_006d1150(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f3820 @ 0x7f3820 | (global)
 * TYPE: int | int
 */

void FUN_006d1150(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x588) != 0) {
    FUN_007f3820(*(int *)(in_ECX + 0x588));
    *(undefined4 *)(in_ECX + 0x588) = 0;
  }
  return;
}

