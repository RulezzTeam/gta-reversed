/*
 * Decompiled function
 * Entry address: 0xe3c4b0
 * Signature: undefined FUN_00e3c4b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00e3cc60 @ 0xe3cc60 | (global)
 * CALLEE: FUN_00e3cc80 @ 0xe3cc80 | (global)
 * TYPE: int | int
 */

void FUN_00e3c4b0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00e3cc60();
  FUN_00e3cc80(iVar1 + param_1);
  FUN_00e3cc60();
  return;
}

