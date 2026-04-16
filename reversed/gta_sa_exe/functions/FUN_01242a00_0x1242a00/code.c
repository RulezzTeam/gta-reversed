/*
 * Decompiled function
 * Entry address: 0x1242a00
 * Signature: undefined FUN_01242a00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012428e0 @ 0x12428e0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_01297d80 @ 0x1297d80 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

undefined4
FUN_01242a00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = FUN_012428e0();
  if (cVar1 == '\0') {
    uVar2 = FUN_01297d80(param_1,param_2,param_3);
  }
  else {
    (**(code **)*param_4)(s_70014A3F7B656013ED8CE139DD18883E_0154cac8);
    uVar2 = 0x8c8301be;
  }
  return uVar2;
}

