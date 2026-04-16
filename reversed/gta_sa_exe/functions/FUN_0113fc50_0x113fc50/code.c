/*
 * Decompiled function
 * Entry address: 0x113fc50
 * Signature: undefined FUN_0113fc50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0113f930 @ 0x113f930 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 */

undefined4 FUN_0113fc50(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  
  if (param_3 == (int *)0x0) {
    uVar1 = 0xfffffff9;
  }
  else if (*param_3 == 0x20) {
    uVar1 = FUN_0113f930(param_1,param_2,param_3 + 1,param_3 + 2,param_3 + 3,param_3 + 4,param_3 + 5
                         ,param_3 + 6,param_3 + 7);
  }
  else {
    uVar1 = 0xfffffff8;
  }
  return uVar1;
}

