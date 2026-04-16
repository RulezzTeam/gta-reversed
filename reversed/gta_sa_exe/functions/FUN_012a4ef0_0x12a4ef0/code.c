/*
 * Decompiled function
 * Entry address: 0x12a4ef0
 * Signature: undefined FUN_012a4ef0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a5280 @ 0x12a5280 | (global)
 * CALLEE: FUN_012a52c0 @ 0x12a52c0 | (global)
 * CALLEE: FUN_012a52b0 @ 0x12a52b0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_012a4ef0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  iStack_10 = FUN_012a5280();
  iStack_c = param_3 - iStack_10;
  iStack_8 = iStack_c;
  iVar1 = FUN_012a52c0(param_1,param_2,&iStack_10,2);
  if (iVar1 != 2) {
    FUN_012a52b0(2);
    param_1 = 0;
  }
  return param_1;
}

