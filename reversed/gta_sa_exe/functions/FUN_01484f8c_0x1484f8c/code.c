/*
 * Decompiled function
 * Entry address: 0x1484f8c
 * Signature: undefined FUN_01484f8c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x10011044, 4) | (global)
 * TYPE: undefined2 * | undefined2
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 * FUN_01484f8c(undefined2 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((param_1 == (undefined2 *)0x0) || (param_2 == 0)) {
    param_1 = (undefined2 *)0x0;
  }
  else {
    *param_1 = 0;
    iVar1 = (*_DAT_10011044)(param_4,0,param_2,0xffffffff,param_1,param_3);
    if (iVar1 == 0) {
      param_1 = (undefined2 *)0x0;
    }
  }
  return param_1;
}

