/*
 * Decompiled function
 * Entry address: 0x108a310
 * Signature: undefined FUN_0108a310(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (stack, 0x4, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * | undefined
 * TYPE: int | int
 */

undefined4 FUN_0108a310(code *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uStack_8;
  
  if ((param_2 == 0) || (param_1 == (code *)0x0)) {
    uVar1 = 3;
  }
  else {
    uStack_8 = 0;
    uVar1 = (*param_1)(param_2,1,0,0,0,&uStack_8);
  }
  return uVar1;
}

