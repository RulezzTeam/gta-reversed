/*
 * Decompiled function
 * Entry address: 0x56ea80
 * Signature: undefined FUN_0056ea80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f3820 @ 0x7f3820 | (global)
 * TYPE: int | int
 */

void FUN_0056ea80(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x184) != 0) {
    FUN_007f3820(*(int *)(in_ECX + 0x184));
    *(undefined4 *)(in_ECX + 0x184) = 0;
  }
  return;
}

