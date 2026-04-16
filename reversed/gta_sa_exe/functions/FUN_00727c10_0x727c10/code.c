/*
 * Decompiled function
 * Entry address: 0x727c10
 * Signature: undefined FUN_00727c10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00727420 @ 0x727420 | (global)
 * CALLEE: FUN_00734e90 @ 0x734e90 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_00727c10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  (**(code **)(DAT_00c97b24 + 0x20))(1,0);
  FUN_00727420(param_1,param_2,param_3,param_4,param_5);
  FUN_00734e90(5,&DAT_00c80468,4);
  return;
}

