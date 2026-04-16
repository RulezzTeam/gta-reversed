/*
 * Decompiled function
 * Entry address: 0x4074e0
 * Signature: undefined thunk_FUN_0156ce90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: short * | short
 */

void thunk_FUN_0156ce90(void)

{
  short *in_ECX;
  
  *(short *)(DAT_009654b4 + 2 + *in_ECX * 0x14) = in_ECX[1];
  *(short *)(DAT_009654b4 + in_ECX[1] * 0x14) = *in_ECX;
  *in_ECX = -1;
  in_ECX[1] = -1;
  return;
}

