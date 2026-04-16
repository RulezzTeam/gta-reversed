/*
 * Decompiled function
 * Entry address: 0x41be60
 * Signature: undefined thunk_FUN_0156d300(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 thunk_FUN_0156d300(void)

{
  int in_ECX;
  
  if (*(int **)(in_ECX + 0x480) != (int *)0x0) {
    return *(undefined4 *)(**(int **)(in_ECX + 0x480) + 0x2c);
  }
  return uRam0000002c;
}

