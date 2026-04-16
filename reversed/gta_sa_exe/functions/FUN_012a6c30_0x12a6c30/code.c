/*
 * Decompiled function
 * Entry address: 0x12a6c30
 * Signature: undefined FUN_012a6c30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00e3c090 @ 0xe3c090 | (global)
 * TYPE: int | int
 */

bool FUN_012a6c30(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_00e3c090();
  return *(int *)(iVar1 + 4) == param_2;
}

