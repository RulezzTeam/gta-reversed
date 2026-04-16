/*
 * Decompiled function
 * Entry address: 0x77ee77
 * Signature: undefined FUN_0077ee77(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0077eb3c @ 0x77eb3c | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4
FUN_0077ee77(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 *param_7,undefined4 *param_8)

{
  undefined4 uVar1;
  
  if (param_7 != (undefined4 *)0x0) {
    *param_7 = 0;
  }
  if (param_8 != (undefined4 *)0x0) {
    *param_8 = 0;
  }
  if (param_3 == 0) {
    uVar1 = 0x8876086c;
  }
  else {
    uVar1 = FUN_0077eb3c(param_1,param_2,param_3,0,0,0,param_4,param_5,param_6,param_7,param_8);
  }
  return uVar1;
}

