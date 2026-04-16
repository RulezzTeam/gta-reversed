/*
 * Decompiled function
 * Entry address: 0x12a4eb0
 * Signature: undefined FUN_012a4eb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a52c0 @ 0x12a52c0 | (global)
 * CALLEE: FUN_012a52b0 @ 0x12a52b0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_012a4eb0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_8;
  
  uStack_8 = param_3;
  iVar1 = FUN_012a52c0(param_1,param_2,&uStack_8,1);
  if (iVar1 != 1) {
    FUN_012a52b0(2);
    param_1 = 0;
  }
  return param_1;
}

