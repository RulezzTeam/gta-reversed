/*
 * Decompiled function
 * Entry address: 0x463910
 * Signature: undefined thunk_FUN_0156fa20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void thunk_FUN_0156fa20(int param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = 6;
  do {
    if (*in_ECX == param_1) {
      *in_ECX = -1;
      in_ECX[1] = 0;
    }
    in_ECX = in_ECX + 2;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

