/*
 * Decompiled function
 * Entry address: 0x7925e5
 * Signature: undefined FUN_007925e5(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_007925e5(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) == 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(in_ECX + 0x10) + 8);
}

