/*
 * Decompiled function
 * Entry address: 0x12aa2e0
 * Signature: undefined FUN_012aa2e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00e3c090 @ 0xe3c090 | (global)
 * TYPE: int | int
 */

bool FUN_012aa2e0(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_00e3c090();
  return *(int *)(iVar1 + 8) == param_2;
}

