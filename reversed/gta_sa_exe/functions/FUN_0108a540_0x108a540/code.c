/*
 * Decompiled function
 * Entry address: 0x108a540
 * Signature: undefined FUN_0108a540(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (stack, 0x4, 4) | (global)
 * TYPE: undefined * | undefined
 * TYPE: undefined4 | undefined4
 */

undefined4
FUN_0108a540(code *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  
  if (param_1 == (code *)0x0) {
    uVar1 = 3;
  }
  else {
    uVar1 = (*param_1)(param_2,7,param_3,param_4,param_5,param_6);
  }
  return uVar1;
}

