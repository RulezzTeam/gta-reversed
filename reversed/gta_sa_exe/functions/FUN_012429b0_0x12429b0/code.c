/*
 * Decompiled function
 * Entry address: 0x12429b0
 * Signature: undefined FUN_012429b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012428e0 @ 0x12428e0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_01297640 @ 0x1297640 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

undefined4 FUN_012429b0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = FUN_012428e0();
  if (cVar1 == '\0') {
    uVar2 = FUN_01297640(param_1,param_2);
  }
  else {
    (**(code **)*param_3)(s_70014A3F7B656013ED8CE139DD18883E_0154ca50);
    uVar2 = 0x8c8301be;
  }
  return uVar2;
}

