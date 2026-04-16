/*
 * Decompiled function
 * Entry address: 0x44cee0
 * Signature: undefined thunk_FUN_01562130(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void thunk_FUN_01562130(int param_1,int param_2)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = 4;
  do {
    if (*in_ECX == param_1) {
      in_ECX[0xf] = param_2;
    }
    in_ECX = in_ECX + 0x10;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

