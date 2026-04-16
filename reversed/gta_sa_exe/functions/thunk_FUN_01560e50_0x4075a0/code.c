/*
 * Decompiled function
 * Entry address: 0x4075a0
 * Signature: undefined thunk_FUN_01560e50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 */

undefined4 thunk_FUN_01560e50(int *param_1,undefined4 *param_2)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) == 0) {
    return 0;
  }
  *param_1 = (&DAT_008e4904)[(uint)*(byte *)(in_ECX + 7) * 0xc] + *(int *)(in_ECX + 8);
  *param_2 = *(undefined4 *)(in_ECX + 0xc);
  return 1;
}

