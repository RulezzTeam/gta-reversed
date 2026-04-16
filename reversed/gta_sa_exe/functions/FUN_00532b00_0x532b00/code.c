/*
 * Decompiled function
 * Entry address: 0x532b00
 * Signature: undefined FUN_00532b00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f0910 @ 0x7f0910 | (global)
 * TYPE: int | int
 */

void FUN_00532b00(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x18) != 0) {
    FUN_007f0910(*(undefined4 *)(*(int *)(in_ECX + 0x18) + 4));
  }
  return;
}

