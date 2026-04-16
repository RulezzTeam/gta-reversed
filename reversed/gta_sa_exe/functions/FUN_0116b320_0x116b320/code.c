/*
 * Decompiled function
 * Entry address: 0x116b320
 * Signature: undefined FUN_0116b320(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int FUN_0116b320(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x18) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(in_ECX + 0x18) + 4;
  }
  return iVar1;
}

