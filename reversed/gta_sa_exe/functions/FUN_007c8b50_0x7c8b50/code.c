/*
 * Decompiled function
 * Entry address: 0x7c8b50
 * Signature: undefined FUN_007c8b50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ed460 @ 0x7ed460 | (global)
 * CALLEE: FUN_007ecb30 @ 0x7ecb30 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 */

undefined4 FUN_007c8b50(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_007ed460(param_1,param_2 + 9,4);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_007ed460(param_1,param_2 + 10,4);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_007ed460(param_1,param_2 + 0xb,4);
  if (iVar1 == 0) {
    return 0;
  }
  if (param_2[10] != 0) {
    iVar1 = FUN_007ecb30(param_1,param_2[0xc],*param_2 + (param_2[10] + param_2[0xb]) * 2);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return param_1;
}

