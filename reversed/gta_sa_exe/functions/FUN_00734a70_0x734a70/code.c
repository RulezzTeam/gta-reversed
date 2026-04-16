/*
 * Decompiled function
 * Entry address: 0x734a70
 * Signature: undefined FUN_00734a70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007c5160 @ 0x7c5160 | (global)
 * CALLEE: FUN_007f0dc0 @ 0x7f0dc0 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00734a70(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_007c5160(param_1);
  if (iVar1 == 0) {
    FUN_007f0dc0(param_1,FUN_00734a70,param_2);
    return param_1;
  }
  *param_2 = iVar1;
  return 0;
}

