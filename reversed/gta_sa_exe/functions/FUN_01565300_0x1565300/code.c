/*
 * Decompiled function
 * Entry address: 0x1565300
 * Signature: undefined FUN_01565300(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_01565300(int param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = 0x10;
  do {
    if (*in_ECX == param_1) {
      *(undefined1 *)(in_ECX + 7) = 0;
    }
    in_ECX = in_ECX + 9;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

