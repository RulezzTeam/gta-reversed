/*
 * Decompiled function
 * Entry address: 0x4d6be0
 * Signature: undefined FUN_004d6be0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int FUN_004d6be0(int param_1)

{
  int iVar1;
  
  iVar1 = **(int **)(DAT_00b5f878 + param_1);
  **(int **)(DAT_00b5f878 + param_1) = 0;
  *(undefined4 *)(iVar1 + 4) = 0;
  return iVar1 + -4;
}

