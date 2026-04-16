/*
 * Decompiled function
 * Entry address: 0x14853cc
 * Signature: undefined FUN_014853cc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x10011050, 4) | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_014853cc(undefined1 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((param_1 == (undefined1 *)0x0) || (param_2 == 0)) {
    param_1 = (undefined1 *)0x0;
  }
  else {
    *param_1 = 0;
    iVar1 = (*_DAT_10011050)(param_4,0,param_2,0xffffffff,param_1,param_3,0,0);
    if (iVar1 == 0) {
      param_1 = (undefined1 *)0x0;
    }
  }
  return param_1;
}

