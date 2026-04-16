/*
 * Decompiled function
 * Entry address: 0x7285b0
 * Signature: undefined FUN_007285b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00727590 @ 0x727590 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00734e90 @ 0x734e90 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_007285b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 int param_9)

{
  FUN_00727590(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_9,
               param_9,param_9);
  (**(code **)(DAT_00c97b24 + 0x20))(1,0);
  (**(code **)(DAT_00c97b24 + 0x20))(7,1);
  if (*(char *)(param_9 + 3) == -1) {
    (**(code **)(DAT_00c97b24 + 0x20))(0xc,0);
  }
  else {
    (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
  }
  FUN_00734e90(5,&DAT_00c80468,4);
  return;
}

