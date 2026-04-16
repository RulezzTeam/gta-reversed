/*
 * Decompiled function
 * Entry address: 0x4633e0
 * Signature: undefined thunk_FUN_015619f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 thunk_FUN_015619f0(void)

{
  int in_ECX;
  
  if (((*(uint *)(in_ECX + 0x1c) & 4) == 0) && ((*(uint *)(in_ECX + 0x1c) & 0x40000) == 0)) {
    return 0;
  }
  return 1;
}

