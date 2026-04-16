/*
 * Decompiled function
 * Entry address: 0x46a2d0
 * Signature: undefined thunk_FUN_01565110(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int thunk_FUN_01565110(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x18) != 0) {
    return *(int *)(*(int *)(in_ECX + 0x18) + 4) + 0x10;
  }
  return 0;
}

