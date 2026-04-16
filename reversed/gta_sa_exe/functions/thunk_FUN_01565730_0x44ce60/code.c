/*
 * Decompiled function
 * Entry address: 0x44ce60
 * Signature: undefined thunk_FUN_01565730(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void thunk_FUN_01565730(int param_1)

{
  int *in_ECX;
  
  if (*in_ECX == param_1) {
    *in_ECX = 0;
    *(undefined1 *)(in_ECX + 1) = 0;
    *(undefined1 *)(in_ECX + 0xe) = 0;
    *(undefined1 *)((int)in_ECX + 0x39) = 1;
  }
  return;
}

