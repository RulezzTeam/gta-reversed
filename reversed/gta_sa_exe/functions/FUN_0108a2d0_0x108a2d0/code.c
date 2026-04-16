/*
 * Decompiled function
 * Entry address: 0x108a2d0
 * Signature: undefined FUN_0108a2d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (stack, 0x4, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * | undefined
 */

undefined4 FUN_0108a2d0(code *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uStack_8;
  
  if (param_1 == (code *)0x0) {
    uVar1 = 3;
  }
  else {
    uStack_8 = 4;
    uVar1 = (*param_1)(0,0,0,0,param_2,&uStack_8);
  }
  return uVar1;
}

