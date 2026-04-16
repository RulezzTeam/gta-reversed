/*
 * Decompiled function
 * Entry address: 0x598280
 * Signature: undefined FUN_00598280(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_00598280(int param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x428c);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (*(char *)(iVar1 + 0xe) == param_1) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

