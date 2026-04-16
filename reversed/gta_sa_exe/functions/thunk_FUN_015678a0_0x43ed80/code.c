/*
 * Decompiled function
 * Entry address: 0x43ed80
 * Signature: undefined thunk_FUN_015678a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void thunk_FUN_015678a0(void)

{
  int iVar1;
  
  iVar1 = DAT_0096a7dc;
  while (iVar1 != 0) {
    iVar1 = DAT_0096a7dc + -1;
    DAT_0096a7dc = iVar1;
    *(undefined1 *)((&DAT_0096a738)[iVar1] + 0x2f) = DAT_0096a734;
  }
  DAT_0096a7dc = DAT_0096a7dc + -1;
  return;
}

