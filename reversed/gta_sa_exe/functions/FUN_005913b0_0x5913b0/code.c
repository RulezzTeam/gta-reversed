/*
 * Decompiled function
 * Entry address: 0x5913b0
 * Signature: undefined FUN_005913b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int FUN_005913b0(int param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x5c);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int *)(iVar1 + 8) == param_1) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  return iVar1;
}

