/*
 * Decompiled function
 * Entry address: 0x108a350
 * Signature: undefined FUN_0108a350(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (stack, 0x4, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined * | undefined
 */

undefined4 FUN_0108a350(code *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uStack_8;
  
  if (((param_2 == 0) || (param_1 == (code *)0x0)) || (param_3 == 0)) {
    uVar1 = 3;
  }
  else {
    uStack_8 = 0x104;
    uVar1 = (*param_1)(param_2,2,0,0,param_3,&uStack_8);
  }
  return uVar1;
}

