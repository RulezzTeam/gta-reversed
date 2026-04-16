/*
 * Decompiled function
 * Entry address: 0x728520
 * Signature: undefined FUN_00728520(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00727590 @ 0x727590 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00734e90 @ 0x734e90 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 */

void FUN_00728520(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  int *in_ECX;
  
  FUN_00727590(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_9,
               param_9,param_9);
  if ((undefined4 *)*in_ECX == (undefined4 *)0x0) {
    (**(code **)(DAT_00c97b24 + 0x20))(1,0);
  }
  else {
    (**(code **)(DAT_00c97b24 + 0x20))(1,*(undefined4 *)*in_ECX);
  }
  FUN_00734e90(5,&DAT_00c80468,4);
  (**(code **)(DAT_00c97b24 + 0x20))(1,0);
  return;
}

